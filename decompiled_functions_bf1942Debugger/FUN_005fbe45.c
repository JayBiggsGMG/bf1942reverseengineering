/*
 * Program: BF1942_r.exe
 * Function: FUN_005fbe45
 * Entry: 005fbe45
 * Naming: address-based
 */


uint FUN_005fbe45(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *in_ECX;
  undefined4 *puVar3;
  
  uVar2 = FUN_005fb67a(param_1);
  puVar3 = *(undefined4 **)(*in_ECX + uVar2 * 4);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return uVar2 & 0xffffff00;
    }
    uVar2 = FUN_00574eba(puVar3 + 1,param_1);
    if ((char)uVar2 != '\0') break;
    puVar3 = (undefined4 *)*puVar3;
  }
  uVar1 = puVar3[8];
  *param_2 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


