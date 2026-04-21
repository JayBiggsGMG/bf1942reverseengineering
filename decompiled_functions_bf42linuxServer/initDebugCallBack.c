// Original: initDebugCallBack
// Cleaned: initDebugCallBack
// Address: 0x080C46D0


/* dice::bf::Setup::initDebugCallBack() */

undefined4 dice::bf::Setup::initDebugCallBack(void)

{
  ref2::setDebugCallback(0,debugCallback);
  ref2::setDebugCallback(2,debugCallback);
  ref2::setDebugCallback(3,debugCallback);
  ref2::setDebugCallback(1,debugCallback);
  ref2::setDebugCallback(4,debugCallback);
  ref2::setDebugCallback(5,debugCallback);
  return 1;
}

