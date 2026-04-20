// Original: setNameTagDistance
// Cleaned: setNameTagDistance
// Address: 0x080CDAB0


/* dice::bf::Setup::setNameTagDistance() */

void __thiscall dice::bf::Setup::setNameTagDistance(Setup *this)

{
  setNameTagDistance(this,1.0 / *(float *)(*(int *)(this + 0xbc) + 4),
                     1.0 / *(float *)(*(int *)(this + 0xbc) + 0xc));
  return;
}

