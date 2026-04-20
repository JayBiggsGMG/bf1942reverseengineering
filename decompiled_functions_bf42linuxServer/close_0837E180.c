// Original: close
// Cleaned: close
// Address: 0x0837E180


/* dice::ref2::geom::Module::close() */

int dice::ref2::geom::Module::close(int __fd)

{
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

