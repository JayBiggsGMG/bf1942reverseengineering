/*
 * Program: BF1942_r.exe
 * Function: FUN_0083e0bf
 * Entry: 0083e0bf
 * Naming: address-based
 */


undefined4 FUN_0083e0bf(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(char *)(in_ECX + 0x50) == '\0') {
    uVar3 = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x44) = *param_1;
    *(undefined1 *)(in_ECX + 0xa0) = *(undefined1 *)(param_1 + 1);
    FUN_0083ceed();
    puVar1 = *(undefined4 **)(param_2 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *puVar1;
    }
    uVar2 = 0;
    if (*(undefined4 **)(in_ECX + 0x8c) != (undefined4 *)0x0) {
      uVar2 = **(undefined4 **)(in_ECX + 0x8c);
    }
    FUN_0083b2b9(uVar2,uVar3,puVar1,param_1);
    FUN_00834093();
    uVar3 = 1;
  }
  return uVar3;
}


