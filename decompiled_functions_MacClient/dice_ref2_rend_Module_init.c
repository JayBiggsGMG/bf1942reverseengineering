/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Module::init
 * Entry: 002550cc
 * Naming: semantic
 */


/* dice::ref2::rend::Module::init() */

undefined8 dice::ref2::rend::Module::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009b1598);
  return 1;
}


