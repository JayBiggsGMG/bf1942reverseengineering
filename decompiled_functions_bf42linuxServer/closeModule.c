// Original: closeModule
// Cleaned: closeModule
// Address: 0x0860A610


/* dice::bf::ai::closeModule() */

undefined4 dice::bf::ai::closeModule(void)

{
  ref2::ConsoleObjects::unregisterConsoleObjects((list *)ref2::mainConsoleObjects);
  return 1;
}

