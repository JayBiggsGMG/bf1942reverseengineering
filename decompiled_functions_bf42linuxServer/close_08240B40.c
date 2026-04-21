// Original: close
// Cleaned: close
// Address: 0x08240B40


/* dice::ref2::world::ObjTemplPortalModule::close() */

int dice::ref2::world::ObjTemplPortalModule::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

