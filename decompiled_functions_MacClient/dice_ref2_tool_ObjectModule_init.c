/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectModule::init
 * Entry: 001f24a0
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectModule::init() */

undefined8 dice::ref2::tool::ObjectModule::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009adc18);
  return 1;
}


