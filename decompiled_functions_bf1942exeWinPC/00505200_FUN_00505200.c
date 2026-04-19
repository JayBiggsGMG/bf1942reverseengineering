// Function: FUN_00505200
// Address: 00505200


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00505200(int param_1,char param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int unaff_EBX;
  ushort uVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined1 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int *piStack_10;
  int *apiStack_c [3];
  
  if ((DAT_00990240 & 1) == 0) {
    DAT_00990240 = DAT_00990240 | 1;
    DAT_00990234 = (int *)0x0;
    DAT_00990238 = (int *)0x0;
    _DAT_0099023c = 0;
    _atexit((_func_4879 *)&LAB_008b7130);
  }
  if ((DAT_00990240 & 2) == 0) {
    DAT_00990240 = DAT_00990240 | 2;
    DAT_00990224 = (int *)0x0;
    DAT_00990228 = (int *)0x0;
    DAT_0099022c = 0;
    _atexit((_func_4879 *)&LAB_008b70f0);
  }
  FUN_0040fd50(0,0);
  FUN_00723ee0(0,0);
  if (param_2 == '\0') {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))(param_3,&DAT_00990220,&DAT_00990230,param_5);
    piVar9 = *(int **)(param_1 + 0x18);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))();
    piVar9 = *(int **)(param_1 + 8);
  }
  (**(code **)(*piVar9 + 0x2c))(param_3,&DAT_00990220,&DAT_00990230,param_5);
  if (DAT_00990234 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)DAT_00990238 - (int)DAT_00990234 >> 2;
  }
  DAT_00990214 = DAT_00990214 + iVar6;
  piVar9 = DAT_00990234;
  piVar8 = DAT_00990224;
  if ((char)apiStack_c[0] == '\0') {
    while (piVar9 != DAT_00990238) {
      if ((piVar8 == (int *)0x0) ||
         ((uint)(DAT_0099022c - (int)piVar8 >> 2) <= (uint)((int)DAT_00990228 - (int)piVar8 >> 2)))
      {
        FUN_0040fdd0(DAT_00990228,1,&stack0xffffffe4);
        piVar9 = piVar9 + 1;
        piVar8 = DAT_00990224;
      }
      else {
        if (DAT_00990228 != (int *)0x0) {
          *DAT_00990228 = *piVar9;
          piVar8 = DAT_00990224;
        }
        DAT_00990228 = DAT_00990228 + 1;
        piVar9 = piVar9 + 1;
      }
    }
  }
  else {
    while (piVar9 != DAT_00990238) {
      piVar8 = (int *)*piVar9;
      apiStack_c[0] = piVar8;
      (**(code **)(*piVar8 + 0x34))();
      puVar14 = &stack0xffffffe4;
      fVar11 = (float10)(**(code **)(*piVar8 + 0x44))(puVar14);
      cVar5 = FUN_00503490((float)fVar11,puVar14);
      if (cVar5 == '\0') {
LAB_005053b1:
        piVar9 = piVar9 + 1;
      }
      else {
        if ((DAT_00990224 == (int *)0x0) ||
           ((uint)(DAT_0099022c - (int)DAT_00990224 >> 2) <=
            (uint)((int)DAT_00990228 - (int)DAT_00990224 >> 2))) {
          FUN_0040fdd0(DAT_00990228,1,apiStack_c);
          goto LAB_005053b1;
        }
        if (DAT_00990228 != (int *)0x0) {
          *DAT_00990228 = (int)piVar8;
        }
        DAT_00990228 = DAT_00990228 + 1;
        piVar9 = piVar9 + 1;
      }
    }
  }
  if ((piStack_10 == (int *)0x0) ||
     (uVar7 = (**(code **)(*piStack_10 + 4))(), (uVar7 & 0x2000000) == 0)) {
    fVar11 = (float10)(**(code **)(*DAT_009ab868 + 0x34))();
    fVar12 = (float10)(**(code **)(*DAT_009ab868 + 0x18))();
    fVar12 = fVar12 * (float10)_DAT_008c4220;
    fVar15 = (float)fVar12;
    if (fVar12 <= (float10)_DAT_008c4fb4) {
      if (fVar12 < (float10)_DAT_008c4fb0) {
        fVar12 = (float10)_DAT_008c4fb0;
      }
    }
    else {
      fVar12 = (float10)_DAT_008c4fb4;
    }
    fVar13 = (float10)fVar15;
    if (fVar13 <= (float10)_DAT_008c4fb4) {
      if (fVar13 < (float10)_DAT_008c4fb0) {
        fVar13 = (float10)_DAT_008c4fb0;
      }
    }
    else {
      fVar13 = (float10)_DAT_008c4fb4;
    }
    fVar13 = (float10)fsin(fVar13);
    apiStack_c[0] = (int *)(float)fVar13;
    fVar13 = (float10)fVar15;
    if (fVar13 <= (float10)_DAT_008c4fb4) {
      if (fVar13 < (float10)_DAT_008c4fb0) {
        fVar13 = (float10)_DAT_008c4fb0;
      }
    }
    else {
      fVar13 = (float10)_DAT_008c4fb4;
    }
    fVar13 = (float10)fcos(fVar13);
    fVar16 = *(float *)(param_3 + 0xfc);
    fVar17 = *(float *)(param_3 + 0x100);
    fVar18 = *(float *)(param_3 + 0x104);
    fVar12 = (float10)fptan(fVar12);
    fVar15 = (float)((((float10)_DAT_008c53c8 / fVar12) / (float10)(float)apiStack_c[0]) *
                     (float10)(float)fVar13 * (float10)_DAT_008dbe18 * (float10)_DAT_008eb640);
    FUN_0040fd50(0,0);
    for (piVar9 = DAT_00990224; piVar9 != DAT_00990228; piVar9 = piVar9 + 1) {
      piVar8 = (int *)*piVar9;
      iVar6 = (**(code **)(*piVar8 + 0x3c))();
      fVar2 = fVar16 - *(float *)(iVar6 + 0x30);
      piVar1 = (int *)piVar8[0x13];
      fVar4 = fVar17 - *(float *)(iVar6 + 0x34);
      fVar3 = fVar18 - *(float *)(iVar6 + 0x38);
      fVar2 = fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3;
      iVar6 = (**(code **)(*piVar1 + 0xc))();
      if (iVar6 == DAT_008dccb0) {
        fVar3 = (float)piVar1[0x87] * (float)piVar1[0x87];
        uVar10 = (ushort)(fVar2 < fVar3) << 8 | (ushort)(fVar2 == fVar3) << 0xe;
LAB_0050569a:
        if (uVar10 != 0) {
LAB_005056a5:
          iVar6 = *(int *)(unaff_EBX + 4);
          if ((iVar6 == 0) ||
             ((uint)(*(int *)(unaff_EBX + 0xc) - iVar6 >> 2) <=
              (uint)(*(int *)(unaff_EBX + 8) - iVar6 >> 2))) {
            FUN_0040fdd0(*(undefined4 *)(unaff_EBX + 8),1,&stack0xffffffec);
          }
          else {
            piVar1 = *(int **)(unaff_EBX + 8);
            if (piVar1 != (int *)0x0) {
              *piVar1 = (int)piVar8;
            }
            *(int **)(unaff_EBX + 8) = piVar1 + 1;
          }
          if ((((piVar8[1] & 0x1000000U) != 0) &&
              (piVar8 = (int *)(**(code **)(*piVar8 + 8))(DAT_008dcbe0), piVar8 != (int *)0x0)) &&
             (iVar6 = (**(code **)(*piVar8 + 0x78))(), iVar6 != 0)) {
            FUN_00505160(piStack_10);
          }
        }
      }
      else {
        fVar12 = (float10)(**(code **)(*piVar1 + 0x40))();
        apiStack_c[0] = (int *)(float)fVar12;
        fVar12 = (float10)(**(code **)(*piVar8 + 0x44))();
        fVar12 = fVar12 * (float10)(float)apiStack_c[0];
        apiStack_c[0] = (int *)(float)(fVar12 * fVar12 * (float10)_DAT_008eb508);
        if ((float10)fVar2 <= (fVar12 + (float10)(float)fVar11) * (fVar12 + (float10)(float)fVar11))
        {
          if ((float)apiStack_c[0] * fVar15 < fVar2) {
            uVar10 = (ushort)(fVar2 < _DAT_008eb63c) << 8 | (ushort)(fVar2 == _DAT_008eb63c) << 0xe;
            goto LAB_0050569a;
          }
          goto LAB_005056a5;
        }
      }
    }
    if (*(int *)(unaff_EBX + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(unaff_EBX + 8) - *(int *)(unaff_EBX + 4) >> 2;
    }
    _DAT_00990210 = _DAT_00990210 + iVar6;
  }
  else {
    FUN_0040fd50(0,0);
    piVar9 = DAT_00990224;
    while (piVar9 != DAT_00990228) {
      iVar6 = *(int *)(unaff_EBX + 4);
      if ((iVar6 == 0) ||
         ((uint)(*(int *)(unaff_EBX + 0xc) - iVar6 >> 2) <=
          (uint)(*(int *)(unaff_EBX + 8) - iVar6 >> 2))) {
        FUN_0040fdd0(*(undefined4 *)(unaff_EBX + 8),1,piVar9);
        piVar9 = piVar9 + 1;
      }
      else {
        piVar8 = *(int **)(unaff_EBX + 8);
        if (piVar8 != (int *)0x0) {
          *piVar8 = *piVar9;
        }
        *(int **)(unaff_EBX + 8) = piVar8 + 1;
        piVar9 = piVar9 + 1;
      }
    }
  }
  return;
}


