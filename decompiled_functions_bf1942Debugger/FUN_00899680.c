/*
 * Program: BF1942_r.exe
 * Function: FUN_00899680
 * Entry: 00899680
 * Naming: address-based
 */


undefined4 FUN_00899680(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar2 = FUN_0089899f();
  if ((param_1 < uVar2) &&
     (puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x34) + param_1 * 4), puVar1 != (undefined4 *)0x0)
     ) {
    uVar3 = *puVar1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


