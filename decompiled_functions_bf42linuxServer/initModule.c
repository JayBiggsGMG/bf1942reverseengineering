// Original: initModule
// Cleaned: initModule
// Address: 0x0860A5F0


/* dice::bf::ai::initModule() */

undefined4 dice::bf::ai::initModule(void)

{
  ref2::ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)ref2::mainConsoleObjects,(list *)&(anonymous_namespace)::myList);
  return 1;
}

