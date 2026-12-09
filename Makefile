NAME := libunit.a
LIBFT := libft/libft.a

RED := \033[31m
GRN := \033[32m
MAG := \033[35m
MAB := \033[1;35m
CYA := \033[36m
CYB := \033[1;36m
NC  := \033[0m

.PHONY: framework test clean fclean re help
$(NAME): | framework
	ln -sf framework/$@ $@
framework:	# Compile framework
	@$(MAKE) -C $@

test: $(NAME) $(LIBFT)	# compile and run tests
	@$(MAKE) -C tests test
	@$(MAKE) -C real-tests test
$(LIBFT):
	@$(MAKE) -C libft || \
	(git submodule update --init --recursive && $(MAKE) -C libft)

clean:	# clean
	@$(MAKE) -C framework $(MAKECMDGOALS)
	@$(MAKE) -C libft $(MAKECMDGOALS)
	@$(MAKE) -C tests $(MAKECMDGOALS)
	@$(MAKE) -C real-tests $(MAKECMDGOALS)
	@rm -fr $(NAME)
fclean:
	@$(MAKE) -C framework $(MAKECMDGOALS)
	@$(MAKE) -C libft $(MAKECMDGOALS)
	@$(MAKE) -C tests $(MAKECMDGOALS)
	@$(MAKE) -C real-tests $(MAKECMDGOALS)
	@rm -fr $(NAME)
re: fclean $(NAME)	# recompile

help:	# Show help for this Makefile
	@awk 'BEGIN { FS = ":.*#"; \
	printf "$(GRN)$(NAME)$(NC)\n"; \
	printf "Usage:\n\t$(CYB)make $(MAG)<target>$(NC)\n" } \
	/^[A-Za-z_0-9-]+:.*?#/ { printf "$(MAB)%-16s $(CYA)%s$(NC)\n", $$1, $$2}' Makefile
