/*
 * Program: BF1942_r.exe
 * Function: FUN_0096996b
 * Entry: 0096996b
 * Naming: address-based
 */


void FUN_0096996b(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_8;
  
  local_8 = 0;
  iVar3 = FUN_00967012();
  if (iVar3 != 0) {
    do {
      uVar1 = **(undefined4 **)(*(int *)(param_2 + 0x10) + local_8 * 4);
      cVar2 = FUN_00968483(uVar1);
      if (cVar2 == '\0') {
        FUN_009684ab(uVar1);
      }
      uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x10) + local_8 * 4) + 4);
      cVar2 = FUN_00968483(uVar1);
      if (cVar2 == '\0') {
        FUN_009684ab(uVar1);
      }
      uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x10) + local_8 * 4) + 8);
      cVar2 = FUN_00968483(uVar1);
      if (cVar2 == '\0') {
        FUN_009684ab(uVar1);
      }
      local_8 = local_8 + 1;
      uVar4 = FUN_00967012();
    } while (local_8 < uVar4);
  }
  return;
}


