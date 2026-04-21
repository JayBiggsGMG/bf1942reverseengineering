// Function: FUN_006d4070
// Address: 006d4070


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006d4070(int param_1)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
  uint uVar11;
  float fStack_28;
  int *piStack_24;
  uint uStack_1c;
  
  piVar8 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  iVar6 = DAT_00973ab8;
  if ((((*(int *)(param_1 + 0xc) == 0x32) && (piVar8 != (int *)0x0)) &&
      (*(int *)(param_1 + 0x14) != -1)) && (*(char *)((int)piVar8 + 0xa9) != '\0')) {
    piStack_24 = (int *)0x0;
    fStack_28 = -1.0;
    uVar7 = 0;
    while ((uVar11 = uVar7, iVar1 = *(int *)(iVar6 + 0x6d0), iVar1 != 0 &&
           (uVar11 < (uint)(*(int *)(iVar6 + 0x6d4) - iVar1 >> 2)))) {
      piVar2 = *(int **)(iVar1 + uVar11 * 4);
      if (piVar2 == (int *)0x0) {
LAB_006d4197:
        uVar7 = uVar11 + 1;
      }
      else {
        pfVar9 = (float *)(**(code **)(*piVar2 + 0x34))();
        fVar3 = *pfVar9;
        fVar4 = pfVar9[1];
        fVar5 = pfVar9[2];
        piVar10 = (int *)(**(code **)(*piVar8 + 0x38))();
        pfVar9 = (float *)(**(code **)(*piVar10 + 0x34))();
        fVar3 = SQRT((fVar4 - pfVar9[1]) * (fVar4 - pfVar9[1]) +
                     (fVar3 - *pfVar9) * (fVar3 - *pfVar9) +
                     (fVar5 - pfVar9[2]) * (fVar5 - pfVar9[2]));
        if ((_DAT_008c41ac <= fStack_28) && (fStack_28 <= fVar3)) goto LAB_006d4197;
        uVar7 = uVar11 + 1;
        fStack_28 = fVar3;
        piStack_24 = piVar2;
        uStack_1c = uVar11;
      }
    }
    if (piStack_24 != (int *)0x0) {
      *(uint *)(param_1 + 0xc) = uStack_1c + 0x16;
    }
  }
  return;
}


