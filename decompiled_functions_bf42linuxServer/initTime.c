// Original: initTime
// Cleaned: initTime
// Address: 0x080C5FA0


/* dice::bf::Setup::initTime() */

undefined4 dice::bf::Setup::initTime(void)

{
  ref2::io::System::resetExactTime();
  return 1;
}

