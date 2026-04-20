/*
 * Program: BF1942_r.exe
 * Function: FUN_0077f85a
 * Entry: 0077f85a
 * Naming: address-based
 */


int FUN_0077f85a(int param_1)

{
  undefined4 *puVar1;
  uint3 uVar2;
  int in_ECX;
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x838) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x838);
  }
  while( true ) {
    uVar2 = (uint3)((uint)puVar1 >> 8);
    if (puVar1 == *(undefined4 **)(in_ECX + 0x838)) {
      return (uint)uVar2 << 8;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return CONCAT31(uVar2,1);
}


