/*
 * Program: BF1942_r.exe
 * Function: FUN_0075ee35
 * Entry: 0075ee35
 * Naming: address-based
 */


undefined4 FUN_0075ee35(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined1 local_18 [4];
  int local_14;
  uint local_8;
  
  iVar2 = thunk_FUN_00473733();
  if (iVar2 == 1) {
    FUN_0073738f(0);
  }
  else {
    iVar2 = thunk_FUN_00473733();
    FUN_0073733c(iVar2 + -2);
    uVar3 = thunk_FUN_00473733();
    uVar4 = 1;
    if (1 < uVar3) {
      do {
        fVar1 = (float)(int)uVar4;
        if ((int)uVar4 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        uVar5 = uVar4 + 1;
        *(float *)(local_14 + -8 + uVar5 * 4) = fVar1 * *(float *)(*(int *)(in_ECX + 4) + uVar4 * 4)
        ;
        local_8 = uVar4;
        uVar3 = thunk_FUN_00473733();
        uVar4 = uVar5;
      } while (uVar5 < uVar3);
    }
    FUN_00737374(local_18);
    thunk_FUN_0048214e();
  }
  return param_1;
}


