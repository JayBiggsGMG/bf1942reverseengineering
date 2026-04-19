// Function: FUN_006704e0
// Address: 006704e0


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __thiscall FUN_006704e0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  
  iVar1 = DAT_00914b60;
  piVar2 = (int *)(**(code **)(*param_2 + 8))();
  uVar3 = (**(code **)(*param_2 + 0x30))();
  uVar4 = (**(code **)(*param_2 + 0x34))();
  iVar5 = (**(code **)(*param_2 + 0x20))();
  uVar6 = (**(code **)(*piVar2 + 0x14))();
  uVar7 = (**(code **)(*param_2 + 0x14))();
  uVar8 = 1;
  if ((uVar7 & 4) != 0) {
    uVar8 = 2;
  }
  uVar9 = (uVar7 & 8) != 0;
  if ((bool)uVar9) {
    uVar8 = 0;
  }
  if ((uVar7 & 0x10) != 0) {
    uVar9 = 2;
    uVar8 = 0;
  }
  if ((uVar7 & 2) != 0) {
    uVar8 = 0;
    uVar9 = 0;
  }
  (**(code **)(*(int *)*param_1 + 0x50))((int *)*param_1,uVar3,uVar4,iVar5,uVar9,uVar6,uVar8);
  DAT_009c9d44 = DAT_009c9d44 + 1;
  if (iVar1 == 0) {
    return 0;
  }
  (**(code **)(*piVar2 + 0x20))(iVar1);
  if (iVar5 == 0) {
    iVar1 = *piVar2;
    uVar3 = (*pcRam00000034)(&stack0x00000000);
    (**(code **)(iVar1 + 0xc))(uVar3);
  }
  return 1;
}


