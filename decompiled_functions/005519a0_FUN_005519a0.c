// Function: FUN_005519a0
// Address: 005519a0


void __fastcall FUN_005519a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  if (param_1[0xb2] < iVar1) {
    iVar3 = *DAT_0097d76c;
    uVar2 = (**(code **)(param_1[0xb6] + 0x18))();
    (**(code **)(iVar3 + 0x18))(uVar2);
    iVar3 = FUN_00406a20();
    if (iVar3 != 0) {
      piVar4 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x2d4))(0,iVar3);
      }
    }
    param_1[0xb2] = iVar1;
  }
  return;
}


