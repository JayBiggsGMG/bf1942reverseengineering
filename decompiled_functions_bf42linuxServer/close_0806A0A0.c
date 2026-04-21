// Original: close
// Cleaned: close
// Address: 0x0806A0A0


/* dice::bf::Module::close() */

int dice::bf::Module::close(int __fd)

{
  ref2::ConsoleObjects::unregisterConsoleObjects((list *)ref2::mainConsoleObjects);
  return 1;
}

