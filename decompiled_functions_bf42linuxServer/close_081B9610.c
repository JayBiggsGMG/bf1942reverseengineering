// Original: close
// Cleaned: close
// Address: 0x081B9610


/* dice::ref2::world::ObjTemplBaseModule::close() */

int dice::ref2::world::ObjTemplBaseModule::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

