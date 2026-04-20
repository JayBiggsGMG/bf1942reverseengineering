/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ab3b0
 * Entry: 00407dd3
 * Naming: address-based
 */


int thunk_FUN_004ab3b0(int param_1)

{
  undefined4 *puVar1;
  uint3 uVar2;
  int in_ECX;
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x140) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x140);
  }
  while( true ) {
    uVar2 = (uint3)((uint)puVar1 >> 8);
    if (puVar1 == *(undefined4 **)(in_ECX + 0x140)) {
      return (uint)uVar2 << 8;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return CONCAT31(uVar2,1);
}


