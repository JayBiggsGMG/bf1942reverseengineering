// Original: setDebugCallback
// Cleaned: setDebugCallback
// Address: 0x08361DA0


/* dice::ref2::setDebugCallback(dice::ref2::DebugType, void (*)(dice::ref2::DebugType, std::string
   const&, std::string const&, int, std::string const&, std::string const&, std::string const&)) */

void dice::ref2::setDebugCallback(int param_1,undefined4 param_2)

{
  *(undefined4 *)(callback + param_1 * 4) = param_2;
  return;
}

