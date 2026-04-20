// Original: setBasePriority
// Cleaned: setBasePriority
// Address: 0x082371F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::NetworkableInfo::setBasePriority(float) */

void __thiscall
dice::ref2::world::NetworkableInfo::setBasePriority(NetworkableInfo *this,float param_1)

{
  if (param_1 <= _DAT_08674ba0) {
    *(float *)(this + 0x18) = param_1;
  }
  else {
    *(float *)(this + 0x18) = _DAT_08674ba0;
  }
  return;
}

