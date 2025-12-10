
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int	main(void)
{

	ScavTrap	bib = ScavTrap("Bib");

	bib.attack("a human");
	bib.guardGate();
	bib.guardGate();
	bib.beRepaired(5);
}
