/*
 * Program: BF1942_r.exe
 * Function: FUN_0074b552
 * Entry: 0074b552
 * Naming: address-based
 */


undefined1 FUN_0074b552(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int in_ECX;
  uint uVar3;
  
  cVar1 = (**(code **)(*param_1 + 0xc))();
  uVar2 = 0;
  if (cVar1 != '\0') {
    uVar3 = 0;
    if (*(int *)(in_ECX + 0x34) != 0) {
      do {
        (**(code **)(*(int *)(in_ECX + -0x14) + 0x40))(uVar3);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(in_ECX + 0x34));
    }
    uVar2 = 1;
  }
  return uVar2;
}


