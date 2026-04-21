// Original: close
// Cleaned: close
// Address: 0x08183410


/* dice::ref2::world::Module::close() */

int dice::ref2::world::Module::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

