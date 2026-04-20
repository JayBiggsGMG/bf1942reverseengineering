// Original: close
// Cleaned: close
// Address: 0x08197950


/* dice::ref2::world::ObjectModule::close() */

int dice::ref2::world::ObjectModule::close(int __fd)

{
  (**(code **)(*mObjectMemoryPool + 4))(mObjectMemoryPool);
  mObjectMemoryPool = (int *)0x0;
  (**(code **)(*mMat4MemoryPool + 4))(mMat4MemoryPool);
  mMat4MemoryPool = (int *)0x0;
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

