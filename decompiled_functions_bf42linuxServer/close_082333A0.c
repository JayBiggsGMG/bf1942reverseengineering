// Original: close
// Cleaned: close
// Address: 0x082333A0


/* dice::ref2::world::ObjTemplNetworkModule::close() */

int dice::ref2::world::ObjTemplNetworkModule::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

