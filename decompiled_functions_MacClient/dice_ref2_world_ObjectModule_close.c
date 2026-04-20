/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectModule::close
 * Entry: 0019f38c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectModule::close() */

undefined8 dice::ref2::world::ObjectModule::close(void)

{
  (**(code **)(*mObjectMemoryPool + 4))();
  mObjectMemoryPool = (int *)0x0;
  (**(code **)(*mMat4MemoryPool + 4))();
  mMat4MemoryPool = (int *)0x0;
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


