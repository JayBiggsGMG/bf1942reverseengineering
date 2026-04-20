// Original: close
// Cleaned: close
// Address: 0x082A0B30


/* dice::ref2::world::ObjTemplBFModule::close() */

int dice::ref2::world::ObjTemplBFModule::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

