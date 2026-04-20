/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracerModule::init
 * Entry: 001c4a28
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracerModule::init() */

undefined8 dice::ref2::tool::RayTracerModule::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009a762c);
  return 1;
}


