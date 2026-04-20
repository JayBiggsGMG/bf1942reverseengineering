/*
 * Program: BF1942_r.exe
 * Function: FUN_00736bc8
 * Entry: 00736bc8
 * Naming: address-based
 */


float10 FUN_00736bc8(float param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  float *pfVar4;
  float10 fVar5;
  float local_8;
  
  uVar2 = thunk_FUN_00473733();
  fVar5 = (float10)0;
  if (uVar2 < 2) {
    if (uVar2 == 1) {
      fVar5 = (float10)**(float **)(in_ECX + 4);
    }
  }
  else {
    iVar1 = *(int *)(in_ECX + 4);
    local_8 = *(float *)(iVar1 + (uVar2 - 1) * 4);
    uVar2 = uVar2 - 2;
    uVar3 = thunk_FUN_00473733();
    if (uVar2 < uVar3) {
      pfVar4 = (float *)(iVar1 + uVar2 * 4);
      do {
        uVar2 = uVar2 - 1;
        local_8 = local_8 * param_1 + *pfVar4;
        pfVar4 = pfVar4 + -1;
        uVar3 = thunk_FUN_00473733();
      } while (uVar2 < uVar3);
    }
    fVar5 = (float10)local_8;
  }
  return fVar5;
}


