/*
 * Program: BF1942_r.exe
 * Function: FUN_008ebbd5
 * Entry: 008ebbd5
 * Naming: address-based
 */


void FUN_008ebbd5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 *puVar3;
  undefined1 local_1c [20];
  uint local_8;
  
  thunk_FUN_004a9cf5(param_3);
  FUN_008eb807(local_1c);
  local_8 = local_8 & 0xffffff00;
  cVar1 = FUN_008eada8();
  if (cVar1 != '\0') {
    puVar3 = local_1c;
    FUN_008ff322(puVar3);
    cVar1 = FUN_008eadeb(puVar3);
    if (cVar1 != '\0') {
      local_8 = CONCAT31(local_8._1_3_,1);
    }
  }
  uVar2 = FUN_008eadbd();
  FUN_00908463(param_1,in_ECX,*(undefined4 *)(in_ECX + 0x48),local_1c,param_4,local_8,uVar2);
  if ((*(int **)(in_ECX + 0x48) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(in_ECX + 0x48) + 0x58))
                        (param_1,in_ECX + 0x4c,local_1c,param_4), cVar1 == '\0')) {
    return;
  }
  FUN_008ffb39(param_1,param_2,param_3,param_4);
  return;
}


