/*
 * Program: BF1942_r.exe
 * Function: FUN_008eed3c
 * Entry: 008eed3c
 * Naming: address-based
 */


void FUN_008eed3c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  float *pfVar4;
  float local_18;
  float local_14;
  undefined4 local_8;
  
  iVar1 = param_3;
  thunk_FUN_004a9239(param_3,in_ECX + 0x30,0);
  local_18 = local_18 + *(float *)(in_ECX + 0x28);
  local_8 = *(undefined4 *)(param_3 + 0x10);
  param_3 = 0;
  local_14 = local_14 + *(float *)(in_ECX + 0x2c);
  cVar2 = FUN_008eada8();
  if (cVar2 != '\0') {
    pfVar4 = &local_18;
    FUN_008ff322(pfVar4);
    cVar2 = FUN_008eadeb(pfVar4);
    if (cVar2 != '\0') {
      param_3 = 1;
    }
  }
  uVar3 = FUN_008eadbd();
  FUN_00908463(param_1,*(undefined4 *)(in_ECX + 0x24),in_ECX,&local_18,param_4,param_3,uVar3);
  if ((*(int **)(in_ECX + 0x24) != (int *)0x0) &&
     (cVar2 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x58))
                        (param_1,in_ECX + 0x38,&local_18,param_4), cVar2 == '\0')) {
    return;
  }
  FUN_008ffb39(param_1,param_2,iVar1,param_4);
  return;
}


