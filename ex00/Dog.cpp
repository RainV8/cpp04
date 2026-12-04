/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeyango- <jeyango-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:16:05 by jeyango-          #+#    #+#             */
/*   Updated: 2026/12/01 20:29:55 by jeyango-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
    type = "Dog";
    std::cout << "Dog constructor created" << std::endl;
}

Dog::~Dog()
{
    std::cout << "Dog destructor created" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other)
{
    std::cout << "Dog copy constructor created" << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
        std::cout << "Dog Copy assignment operator called" << std::endl;
    }
    return (*this);
}

void    Dog::makeSound() const
{
    std::cout << "Woaf" << std::endl;
}