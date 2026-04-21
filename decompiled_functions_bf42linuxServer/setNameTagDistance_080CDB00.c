// Original: setNameTagDistance
// Cleaned: setNameTagDistance
// Address: 0x080CDB00


/* dice::bf::Setup::setNameTagDistance(float, float) */

void __thiscall dice::bf::Setup::setNameTagDistance(Setup *this,float param_1,float param_2)

{
  longdouble lVar1;
  float local_10;
  float local_c;
  
  local_10 = param_2;
  local_c = param_1;
  lVar1 = (longdouble)(**(code **)(*game + 200))(game);
  if (lVar1 < (longdouble)param_1) {
    lVar1 = (longdouble)(**(code **)(*game + 200))(game);
    local_c = (float)lVar1;
  }
  lVar1 = (longdouble)(**(code **)(*game + 0xcc))(game);
  if (lVar1 < (longdouble)param_2) {
    lVar1 = (longdouble)(**(code **)(*game + 0xcc))(game);
    local_10 = (float)lVar1;
  }
  Nametags::setNameTagDistance(*(Nametags **)(this + 0xbc),local_c,local_10);
  return;
}

