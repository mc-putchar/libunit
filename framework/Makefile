# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mcutura <mcutura@student.42berlin.de>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/01 19:13:42 by mcutura           #+#    #+#              #
#    Updated: 2024/11/06 23:29:46 by mcutura          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := libunit.a
HEADER := libunit.h
SRCS := libunit logs signals test unit
BINS := $(SRCS:%=%.o)

CC := cc
CFLAGS := -Wall -Wextra -Werror -std=c99 -pedantic -Wconversion -Wshadow
CPPFLAGS := -I. -I$(LIBFTDIR)/include
debug: CFLAGS += -ggdb3 -Og
debug: CPPFLAGS += -DDEBUG
bonus: CPPFLAGS += -DCOLOR_PRINT=1
AR := ar
ARFLAGS := src

RED := \033[31m
GRN := \033[32m
MAG := \033[35m
MAB := \033[1;35m
CYA := \033[36m
CYB := \033[1;36m
NC  := \033[0m

.PHONY: all bonus clean debug fclean help re

all: bonus	# Compile all target binaries
debug: all	# Compile for debugging
bonus: $(NAME)	# Compile with bonuses

$(NAME): $(HEADER) $(BINS)
	$(AR) $(ARFLAGS) $@ $(BINS)
%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

clean:	# Remove compiled intermediary binaries
	rm -fr $(BINS)
fclean: clean	# Remove all compiled binaries
	rm -fr $(NAME)
re: fclean all	# Recompile all target binaries
help:	# Show help for this Makefile
	@awk 'BEGIN { FS = ":.*#"; \
	printf "$(GRN)$(NAME)$(NC)\n"; \
	printf "Usage:\n\t$(CYB)make $(MAG)<target>$(NC)\n" } \
	/^[A-Za-z_0-9-]+:.*?#/ { printf "$(MAB)%-16s $(CYA)%s$(NC)\n", $$1, $$2}' Makefile
