// Original: close
// Cleaned: close
// Address: 0x0844AA70


/* dice::ref2::rend::Module::close() */

int dice::ref2::rend::Module::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

