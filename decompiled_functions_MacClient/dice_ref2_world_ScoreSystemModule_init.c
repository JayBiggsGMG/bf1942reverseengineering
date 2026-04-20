/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreSystemModule::init
 * Entry: 003d6aec
 * Naming: semantic
 */


/* dice::ref2::world::ScoreSystemModule::init() */

undefined8 dice::ref2::world::ScoreSystemModule::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_00a62b10);
  return 1;
}


