/*
 * Program: BF1942_r.exe
 * Function: FUN_008b1049
 * Entry: 008b1049
 * Naming: address-based
 */


uint FUN_008b1049(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_ECX;
  
  if (in_ECX + 0x24U == 0) {
    uVar2 = 0;
  }
  else if ((param_1 < 6) &&
          (puVar1 = *(undefined4 **)(in_ECX + 0x24 + param_1 * 4), puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
    uVar2 = ~(1 << ((byte)param_1 & 0x1f));
    *(uint *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x10) & uVar2;
    uVar2 = CONCAT31((int3)(uVar2 >> 8),1);
  }
  else {
    uVar2 = in_ECX + 0x24U & 0xffffff00;
  }
  return uVar2;
}


