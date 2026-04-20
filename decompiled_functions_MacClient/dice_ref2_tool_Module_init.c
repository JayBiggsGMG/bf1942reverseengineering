/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::Module::init
 * Entry: 0021aa74
 * Naming: semantic
 */


/* dice::ref2::tool::Module::init() */

undefined8 dice::ref2::tool::Module::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009aeb90);
  return 1;
}


