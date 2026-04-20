/*
 * Program: BF1942_r.exe
 * Function: FUN_008b4052
 * Entry: 008b4052
 * Naming: address-based
 */


void FUN_008b4052(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined1 local_8 [4];
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0084be57(local_8,uVar2,puVar1);
  uVar2 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar2 = **(undefined4 **)(in_ECX + 4);
  }
  FUN_008b3f3c(uVar2,param_1,param_2,param_2);
  return;
}


