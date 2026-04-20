// Original: close
// Cleaned: close
// Address: 0x08220E80


/* dice::ref2::world::ObjTemplLodModule::close() */

int dice::ref2::world::ObjTemplLodModule::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

