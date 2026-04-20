/*
 * Program: BF1942_r.exe
 * Function: FUN_004d1300
 * Entry: 004d1300
 * Naming: address-based
 */


void FUN_004d1300(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (*(code **)(in_ECX + 0x38) != (code *)0x0) {
    if (*(int *)(in_ECX + 8) == 0) {
      iVar3 = *(int *)(in_ECX + 0x8c);
      uVar1 = *(undefined4 *)(in_ECX + 0xc0);
    }
    else {
      iVar3 = 0;
      uVar1 = 0;
    }
    iVar2 = (**(code **)(in_ECX + 0x38))(iVar3,uVar1,*(undefined4 *)(in_ECX + 0x3c));
    if ((iVar3 != 0) && (iVar2 == 0)) {
      *(undefined4 *)(in_ECX + 0xa4) = 1;
    }
  }
  return;
}


