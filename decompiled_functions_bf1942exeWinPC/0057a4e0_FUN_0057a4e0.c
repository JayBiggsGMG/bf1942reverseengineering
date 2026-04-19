// Function: FUN_0057a4e0
// Address: 0057a4e0


undefined4 __fastcall FUN_0057a4e0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = *DAT_0097d768;
  uVar2 = (**(code **)(*param_1 + 0x40))();
  uVar2 = (**(code **)(*param_1 + 0x38))(DAT_008dcbb0,uVar2);
  piVar3 = (int *)(**(code **)(iVar1 + 0x40))(uVar2);
  if (piVar3 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar3 + 8))(DAT_008dcbb0);
    return uVar2;
  }
  return 0;
}


