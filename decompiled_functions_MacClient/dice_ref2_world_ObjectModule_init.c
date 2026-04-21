/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectModule::init
 * Entry: 0019f30c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectModule::init() */

undefined8 dice::ref2::world::ObjectModule::init(void)

{
  mObjectMemoryPool = createMemoryPool(0x6f8,&LAB_006f8000,0,0);
  mMat4MemoryPool = createMemoryPool(0x40,0x40000,0,0);
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009a2d8c);
  return 1;
}


