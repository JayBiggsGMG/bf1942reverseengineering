// Function: FUN_00745960
// Address: 00745960


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00745960(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  uint in_EAX;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  uint uVar11;
  int *unaff_retaddr;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  piVar10 = DAT_00a89cd8;
  if (*(int *)(param_2 + 0xc) == 3) {
    return in_EAX & 0xffffff00;
  }
  uVar11 = *(uint *)(param_1 + 0xa4);
  uVar7 = uVar11;
  if ((uVar11 & 0xffff) != 0) {
    puVar1 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar11 & 0xffff) * 8);
    uVar7 = uVar11 >> 0x10;
    if (*(short *)((int)puVar1 + 6) == (short)(uVar11 >> 0x10)) {
      piVar2 = (int *)*puVar1;
      if (((piVar2 != (int *)0x0) && (uVar7 = 0, piVar2 != (int *)0xffffffdc)) &&
         (uVar7 = 0, piVar2[0xb] != 0)) {
        iVar8 = (**(code **)(**(int **)(*(int *)(piVar2[0xb] + 4) + 0x20) + 0x94))(2);
        uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x14) + 4);
        if ((*(int *)(param_2 + 0x28) == *piVar2) && (*(int *)(param_2 + 0x30) == piVar2[2])) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
          uVar7 = (**(code **)(*piVar10 + 0x7c))(uVar3,piVar2,param_2 + 0x28);
          if ((char)uVar7 == '\0') goto LAB_00745b17;
        }
        iVar8 = *(int *)(param_2 + 0xc);
        if (iVar8 == 0) {
          return 1;
        }
        if (iVar8 == 1) {
          if (!bVar4) {
            uVar7 = *(uint *)(param_2 + 0x80);
            goto LAB_00745b17;
          }
        }
        else if ((iVar8 == 2) && (uVar7 = 0, !bVar4)) goto LAB_00745b17;
        pfVar9 = (float *)(**(code **)(*unaff_retaddr + 0x18))();
        fStack_18 = *pfVar9;
        fStack_c = pfVar9[1];
        fStack_14 = pfVar9[2];
        fStack_10 = fStack_18;
        fStack_8 = fStack_14;
        uVar7 = (**(code **)(*piVar10 + 0x84))(uVar3,&fStack_18);
        fVar6 = fStack_10;
        fVar5 = fStack_18;
        if ((char)uVar7 != '\0') {
          iVar8 = FUN_0059bcb0(0);
          fStack_8 = *(float *)(iVar8 + 8);
          piVar10 = (int *)FUN_0059bcb0(0);
          fVar5 = ((float)*piVar10 - fVar5) * ((float)*piVar10 - fVar5) +
                  ((float)(int)fStack_8 - fVar6) * ((float)(int)fStack_8 - fVar6);
          uVar7 = CONCAT22((short)((uint)piVar10 >> 0x10),
                           (ushort)(fVar5 < _DAT_008eafa4) << 8 |
                           (ushort)(NAN(fVar5) || NAN(_DAT_008eafa4)) << 10 |
                           (ushort)(fVar5 == _DAT_008eafa4) << 0xe);
          if (fVar5 < _DAT_008eafa4 || (fVar5 == _DAT_008eafa4) != 0) {
            *(undefined4 *)(param_2 + 8) = 0;
            uVar11 = (**(code **)(*DAT_00a89cd8 + 0x4c))(uVar3,&stack0xffffffd8,&stack0xffffffd0,0);
            return uVar11;
          }
        }
      }
    }
  }
LAB_00745b17:
  return uVar7 & 0xffffff00;
}


