/*
 * Program: BF1942_r.exe
 * Function: FUN_0087e996
 * Entry: 0087e996
 * Naming: address-based
 */


void FUN_0087e996(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  float10 fVar3;
  
  *(undefined1 *)((int)in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 6) = 0;
  *(undefined1 *)(in_ECX + 1) = 1;
  *in_ECX = &PTR_FUN_00bac16c;
  fVar3 = (float10)FUN_004ef93d(0x40a00000,param_1);
  in_ECX[2] = (float)fVar3;
  in_ECX[3] = param_2;
  FUN_0082d135();
  *(undefined1 *)(in_ECX + 7) = 0;
  FUN_0087e5e6();
  puVar1 = *(undefined4 **)(param_3 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)*puVar1;
  }
  if (puVar2 != puVar1) {
    do {
      FUN_0082cafc(in_ECX[5],puVar2 + 2);
      puVar2 = (undefined4 *)*puVar2;
    } while (puVar2 != *(undefined4 **)(param_3 + 4));
  }
  return;
}


