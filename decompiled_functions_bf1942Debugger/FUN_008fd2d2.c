/*
 * Program: BF1942_r.exe
 * Function: FUN_008fd2d2
 * Entry: 008fd2d2
 * Naming: address-based
 */


void FUN_008fd2d2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 fVar4;
  float local_1c;
  float local_18;
  float local_8;
  
  uVar1 = param_1;
  thunk_FUN_004a9cf5(param_3);
  local_8 = 0.0;
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
    local_8 = (float)fVar4;
  }
  fVar4 = (float10)0;
  if (*(int **)(in_ECX + 0xc) != (int *)0x0) {
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
  }
  local_1c = local_1c + local_8;
  param_1 = 0;
  local_18 = (float)((float10)local_18 + fVar4);
  cVar2 = FUN_008eada8();
  if (cVar2 != '\0') {
    FUN_008ff322(param_3);
    cVar2 = FUN_008eadeb(param_3);
    if (cVar2 != '\0') {
      param_1 = 1;
    }
  }
  uVar3 = FUN_008eadbd();
  FUN_00908463(uVar1,*(undefined4 *)(in_ECX + 4),in_ECX,&local_1c,param_4,param_1,uVar3);
  FUN_008ffb39(uVar1,in_ECX + 0x10,&local_1c,param_4);
  return;
}


