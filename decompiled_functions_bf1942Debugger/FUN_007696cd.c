/*
 * Program: BF1942_r.exe
 * Function: FUN_007696cd
 * Entry: 007696cd
 * Naming: address-based
 */


undefined1 FUN_007696cd(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int in_ECX;
  uint uVar3;
  
  cVar1 = (**(code **)(*param_1 + 0xc))();
  uVar2 = 0;
  if (cVar1 != '\0') {
    uVar3 = 0;
    if (*(int *)(in_ECX + 0x24) != 0) {
      do {
        (**(code **)(*(int *)(in_ECX + -0x14) + 0x44))(uVar3);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(in_ECX + 0x24));
    }
    uVar2 = 1;
  }
  return uVar2;
}


