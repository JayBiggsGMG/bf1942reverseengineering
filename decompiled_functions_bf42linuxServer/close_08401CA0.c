// Original: close
// Cleaned: close
// Address: 0x08401CA0


/* dice::ref2::io::Module::close() */

int dice::ref2::io::Module::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

