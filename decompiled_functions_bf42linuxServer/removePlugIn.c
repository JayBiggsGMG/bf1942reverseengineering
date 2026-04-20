// Original: removePlugIn
// Cleaned: removePlugIn
// Address: 0x085EE5D0


/* dice::bf::ai::Information::removePlugIn(int) */

undefined4 __thiscall dice::bf::ai::Information::removePlugIn(Information *this,int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (this != (Information *)0xffffffdc) {
    if ((param_1 < 6) && (piVar1 = *(int **)(this + param_1 * 4 + 0x24), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 4))(piVar1);
      uVar2 = 1;
      *(uint *)(this + 0x10) =
           *(uint *)(this + 0x10) &
           (-2 << ((byte)param_1 & 0x1f) | 0xfffffffeU >> 0x20 - ((byte)param_1 & 0x1f));
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

