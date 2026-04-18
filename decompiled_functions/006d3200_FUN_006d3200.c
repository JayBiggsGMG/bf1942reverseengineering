// Function: FUN_006d3200
// Address: 006d3200


void __fastcall FUN_006d3200(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0xa9) != '\0')) {
    piVar2 = (int *)(**(code **)(*piVar1 + 0x38))();
    piVar1 = (int *)piVar1[0x26];
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 == 0x2f) {
      if (piVar2 != piVar1) {
        *(undefined4 *)(param_1 + 0xc) = 0x33;
        return;
      }
    }
    else if (iVar3 == 0x29) {
      iVar3 = (**(code **)(*piVar2 + 8))(DAT_008de484);
      if (((iVar3 != 0) && (piVar2 != piVar1)) &&
         ((piVar1 = (int *)(**(code **)(*(int *)piVar2[0x13] + 8))(DAT_008de480),
          piVar1 != (int *)0x0 && (iVar3 = (**(code **)(*piVar1 + 0x78))(), iVar3 == 2)))) {
        *(undefined4 *)(param_1 + 0xc) = 0x34;
        return;
      }
    }
    else if (iVar3 == 0x2a) {
      iVar3 = (**(code **)(*piVar2 + 8))(DAT_008de484);
      if ((((iVar3 != 0) && (piVar2 != piVar1)) &&
          (piVar1 = (int *)(**(code **)(*(int *)piVar2[0x13] + 8))(DAT_008de480),
          piVar1 != (int *)0x0)) && (iVar3 = (**(code **)(*piVar1 + 0x78))(), iVar3 == 1)) {
        *(undefined4 *)(param_1 + 0xc) = 0x35;
        return;
      }
    }
    else if ((iVar3 == 0x28) && (piVar2 != piVar1)) {
      *(undefined4 *)(param_1 + 0xc) = 0x36;
    }
  }
  return;
}


