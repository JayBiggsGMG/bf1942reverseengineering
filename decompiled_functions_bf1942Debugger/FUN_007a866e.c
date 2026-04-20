/*
 * Program: BF1942_r.exe
 * Function: FUN_007a866e
 * Entry: 007a866e
 * Naming: address-based
 */


void FUN_007a866e(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0xa9) != '\0')) {
    piVar2 = (int *)(**(code **)(*piVar1 + 0x38))();
    piVar1 = (int *)piVar1[0x26];
    iVar3 = *(int *)(in_ECX + 0xc);
    if (iVar3 == 0x2f) {
      if (piVar2 != piVar1) {
        *(undefined4 *)(in_ECX + 0xc) = 0x33;
      }
    }
    else if (iVar3 == 0x29) {
      iVar3 = (**(code **)(*piVar2 + 8))(0xc4c5);
      if (((iVar3 != 0) && (piVar2 != piVar1)) &&
         ((piVar1 = (int *)(**(code **)(*(int *)piVar2[0x13] + 8))(0xc4c4), piVar1 != (int *)0x0 &&
          (iVar3 = (**(code **)(*piVar1 + 0x78))(), iVar3 == 2)))) {
        *(undefined4 *)(in_ECX + 0xc) = 0x34;
      }
    }
    else if (iVar3 == 0x2a) {
      iVar3 = (**(code **)(*piVar2 + 8))(0xc4c5);
      if ((((iVar3 != 0) && (piVar2 != piVar1)) &&
          (piVar1 = (int *)(**(code **)(*(int *)piVar2[0x13] + 8))(0xc4c4), piVar1 != (int *)0x0))
         && (iVar3 = (**(code **)(*piVar1 + 0x78))(), iVar3 == 1)) {
        *(undefined4 *)(in_ECX + 0xc) = 0x35;
      }
    }
    else if ((iVar3 == 0x28) && (piVar2 != piVar1)) {
      *(undefined4 *)(in_ECX + 0xc) = 0x36;
    }
  }
  return;
}


