/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeyango- <jeyango-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:12:33 by jeyango-          #+#    #+#             */
/*   Updated: 2026/12/01 20:30:10 by jeyango-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
    type = "Cat";
}

Cat::~Cat()
{
    std::cout << "Cat destructor created" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
    std::cout << "Cat copy constructor created" << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
        std::cout << "Cat Copy assignment operator called" << std::endl;
    }
    return (*this);
}

void    Cat::makeSound() const
{
    std::cout << "Meow" << std::endl;
}