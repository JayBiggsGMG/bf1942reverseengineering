/*
 * Program: BF1942_r.exe
 * Function: FUN_008debf0
 * Entry: 008debf0
 * Naming: address-based
 */


int FUN_008debf0(int param_1)

{
  float10 fVar1;
  undefined2 extraout_var;
  uint3 uVar3;
  int iVar2;
  int in_ECX;
  float10 fVar4;
  
  iVar2 = *(int *)(in_ECX + 0x1c);
  if (iVar2 == *(int *)(param_1 + 0x1c)) {
    fVar4 = (float10)FUN_005687fa();
    fVar1 = (float10)0.5;
    uVar3 = (uint3)(CONCAT22(extraout_var,
                             (ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10
                             | (ushort)(fVar4 == fVar1) << 0xe) >> 8);
    if (fVar4 < fVar1) {
      iVar2 = CONCAT31(uVar3,1);
    }
    else {
      iVar2 = (uint)uVar3 << 8;
    }
  }
  else {
    iVar2 = CONCAT31((int3)((uint)iVar2 >> 8),iVar2 < *(int *)(param_1 + 0x1c));
  }
  return iVar2;
}


