/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Module::init
 * Entry: 003389ac
 * Naming: semantic
 */


/* dice::ref2::geom::Module::init() */

undefined8 dice::ref2::geom::Module::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009c7ad4);
  return 1;
}


