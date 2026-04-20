/*
 * Program: BF1942_r.exe
 * Function: FUN_006a17c1
 * Entry: 006a17c1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_006a17c1(void)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  
  if (DAT_00c745ec != '\0') {
LAB_006a1807:
    return (float10)100.0;
  }
  uVar1 = *(uint *)(in_ECX + 0x28);
  if (uVar1 == 0) {
    fVar3 = (float10)_DAT_00c745e8 + (float10)4.0;
    _DAT_00c745e8 = (float)fVar3;
    if ((float10)100.0 < fVar3) {
      _DAT_00c745e8 = (float)(float10)0;
      return (float10)0;
    }
  }
  else {
    uVar2 = *(uint *)(in_ECX + 0x24);
    if (uVar1 <= uVar2) {
      *(uint *)(in_ECX + 0x28) = uVar2;
      goto LAB_006a1807;
    }
    fVar3 = (float10)(int)uVar2;
    if ((int)uVar2 < 0) {
      fVar3 = fVar3 + (float10)4.2949673e+09;
    }
    fVar4 = (float10)(int)uVar1;
    if ((int)uVar1 < 0) {
      fVar4 = fVar4 + (float10)4.2949673e+09;
    }
    fVar3 = (fVar3 / fVar4) * (float10)100.0;
    if ((float10)95.0 < fVar3) {
      fVar3 = (float10)100.0;
    }
  }
  return fVar3;
}


