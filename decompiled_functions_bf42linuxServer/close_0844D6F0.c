// Original: close
// Cleaned: close
// Address: 0x0844D6F0


/* dice::ref2::tool::Module::close() */

int dice::ref2::tool::Module::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

