/*
 * Program: BF1942_r.exe
 * Function: FUN_006e7298
 * Entry: 006e7298
 * Naming: address-based
 */


undefined4 FUN_006e7298(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  iVar2 = (**(code **)(*in_ECX + 0x18))();
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    in_ECX[6] = in_ECX[6] + param_1;
    uVar1 = in_ECX[4];
    if (uVar1 < (uint)in_ECX[6]) {
      in_ECX[6] = uVar1;
    }
    uVar3 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar3;
}


