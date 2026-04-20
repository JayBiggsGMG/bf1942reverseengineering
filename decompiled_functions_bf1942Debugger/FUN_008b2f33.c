/*
 * Program: BF1942_r.exe
 * Function: FUN_008b2f33
 * Entry: 008b2f33
 * Naming: address-based
 */


undefined4 FUN_008b2f33(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = FUN_007eff98();
  local_c = 0;
  local_8 = 0;
  local_10 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  iVar2 = thunk_FUN_00494e6c(0xc);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_008b2942();
  }
  piVar1 = *(int **)(in_ECX + 4);
  if ((piVar1 != (int *)0x0) && (piVar4 = (int *)*piVar1, piVar4 != piVar1)) {
    do {
      FUN_0084704e();
      FUN_005c7a28(&local_24);
      FUN_00847041();
      FUN_007f00ca(local_14,&local_c);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(in_ECX + 4));
  }
  FUN_008b2f07(local_18);
  FUN_007efff5();
  return uVar3;
}


