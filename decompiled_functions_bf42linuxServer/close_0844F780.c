// Original: close
// Cleaned: close
// Address: 0x0844F780


/* dice::ref2::tool::ObjectModule::close() */

int dice::ref2::tool::ObjectModule::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

