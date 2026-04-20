// Original: close
// Cleaned: close
// Address: 0x084A8C30


/* dice::bf::ai::Module::close() */

int dice::bf::ai::Module::close(int __fd)

{
  ref2::ConsoleObjects::unregisterConsoleObjects((list *)ref2::mainConsoleObjects);
  return 1;
}

