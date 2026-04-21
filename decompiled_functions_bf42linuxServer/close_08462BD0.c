// Original: close
// Cleaned: close
// Address: 0x08462BD0


/* dice::bf::menu::MenuModule::close() */

int dice::bf::menu::MenuModule::close(int __fd)

{
  ref2::ConsoleObjects::unregisterConsoleObjects((list *)ref2::mainConsoleObjects);
  return 1;
}

