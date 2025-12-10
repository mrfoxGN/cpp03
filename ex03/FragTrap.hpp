
#ifndef FRAGTRAP_CLASS_H
# define FRAGTRAP_CLASS_H

# include <string>
# include "ClapTrap.hpp"

class FragTrap : public ClapTrap {
public:
	FragTrap(void);
	FragTrap(std::string name);
	FragTrap(const FragTrap &src);
	virtual ~FragTrap(void);
	FragTrap	&operator =(const FragTrap &src);

	void	highFivesGuys(void);
};

#endif
