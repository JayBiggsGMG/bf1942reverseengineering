/*
 * Program: BF1942_r.exe
 * Function: FUN_005fc560
 * Entry: 005fc560
 * Naming: address-based
 */


undefined4 FUN_005fc560(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar2 = (int *)FUN_005fc183(local_8,&param_1);
  param_1 = (undefined4 *)*piVar2;
  puVar1 = *(undefined4 **)(in_ECX + 0x40);
  if (param_1 == puVar1) {
LAB_005fc5a0:
    uVar3 = 0;
  }
  else {
    FUN_005fb32c();
    if (param_1 == puVar1) {
      if (*(int *)(in_ECX + 0x44) == 0) goto LAB_005fc5a0;
      param_1 = (undefined4 *)*puVar1;
    }
    uVar3 = param_1[4];
  }
  return uVar3;
}


