/*
 * Program: Battlefield 1942
 * Function: dice::ref2::animationTools::AnimModule::close
 * Entry: 003ab660
 * Naming: semantic
 */


/* dice::ref2::animationTools::AnimModule::close() */

undefined8 dice::ref2::animationTools::AnimModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  anim::Skeleton::closeMemory();
  return 1;
}


