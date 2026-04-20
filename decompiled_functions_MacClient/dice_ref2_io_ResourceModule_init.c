/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceModule::init
 * Entry: 002750a0
 * Naming: semantic
 */


/* dice::ref2::io::ResourceModule::init() */

undefined8 dice::ref2::io::ResourceModule::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009bb870);
  return 1;
}


