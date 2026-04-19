// Function: FUN_006706a0
// Address: 006706a0


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 __thiscall FUN_006706a0(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  bool bVar9;
  
  cVar1 = (**(code **)(*DAT_009a99d4 + 0xf8))();
  if (cVar1 == '\0') {
    return 0;
  }
  piVar2 = (int *)(**(code **)(*param_2 + 8))(DAT_00914b64);
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*param_2 + 0x2c))();
    iVar4 = (**(code **)(*param_2 + 0x20))();
    iVar5 = (**(code **)(*piVar2 + 0x14))();
    uVar6 = (**(code **)(*param_2 + 0x14))();
    uVar7 = 1;
    if ((uVar6 & 4) != 0) {
      uVar7 = 2;
    }
    bVar9 = (uVar6 & 8) != 0;
    if (bVar9) {
      uVar7 = 0;
    }
    piVar8 = (int *)(uint)bVar9;
    if ((uVar6 & 0x10) != 0) {
      piVar8 = (int *)0x2;
      uVar7 = 0;
    }
    (**(code **)(*(int *)*param_1 + 0x58))((int *)*param_1,piVar3,iVar4,piVar8,iVar5,uVar7);
    DAT_009c9d44 = DAT_009c9d44 + 1;
    if (iVar5 != 0) {
      (**(code **)(*piVar2 + 0x1c))(iVar5);
      if (iVar4 == 0) {
        iVar4 = 0;
        do {
          piVar2 = (int *)(**(code **)(*param_2 + 0x28))(iVar4);
          piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_00914b60);
          iVar5 = *piVar2;
          uVar7 = (**(code **)(*piVar3 + 0x34))(piVar3);
          (**(code **)(iVar5 + 0xc))(uVar7);
          iVar4 = iVar4 + 1;
        } while (iVar4 < 6);
        uVar7 = (**(code **)(*piVar8 + 0x34))(piVar8);
        (*pcRam0000000c)(uVar7);
      }
      return 1;
    }
  }
  return 0;
}


