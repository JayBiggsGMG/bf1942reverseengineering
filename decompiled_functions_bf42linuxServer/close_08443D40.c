// Original: close
// Cleaned: close
// Address: 0x08443D40


/* dice::ref2::io::ResourceModule::close() */

int dice::ref2::io::ResourceModule::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

