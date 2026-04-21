// Original: setServerGamePlayMode
// Cleaned: setServerGamePlayMode
// Address: 0x080D6E60


/* dice::bf::Setup::setServerGamePlayMode(dice::bf::GamePlayMode) */

void __thiscall dice::bf::Setup::setServerGamePlayMode(Setup *this,undefined4 param_2)

{
  if (this[0x1ac] != (Setup)0x0) {
    param_2 = *(undefined4 *)(this + 0x20c);
  }
  *(undefined4 *)(this + 0x204) = param_2;
  *(undefined4 *)(this + 0x278) = param_2;
  return;
}

