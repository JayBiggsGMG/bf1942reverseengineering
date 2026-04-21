// Function: FUN_007c9860
// Address: 007c9860


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_007c9860(int param_1,int param_2,int *param_3,undefined4 *param_4,int param_5,float param_6)

{
  int *piVar1;
  undefined4 uVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  double dVar16;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  *(undefined4 *)(param_1 + 0x9c) = 1;
  floor((double)param_6);
  uVar6 = FUN_00804af0();
  fVar3 = param_6 * _DAT_0093c378;
  *(undefined4 *)(param_1 + 4) = uVar6;
  floor((double)fVar3);
  uVar6 = FUN_00804af0();
  *(undefined4 *)(param_1 + 0x5c) = uVar6;
  *(int *)(param_1 + 0x18) = param_2;
  uVar6 = *(undefined4 *)(param_2 + 0xc508);
  uVar2 = *(undefined4 *)(param_2 + 0xc50c);
  *(undefined4 *)(param_1 + 0x14) = 0x3ffe;
  piVar1 = (int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x10) = (1 << ((char)uVar2 - (char)uVar6 & 0x1fU)) << 2;
  *piVar1 = *param_3;
  *(int *)(param_1 + 0x20) = param_3[1];
  *(int *)(param_1 + 0x24) = param_3[2];
  *(undefined4 *)(param_1 + 0x28) = *param_4;
  *(undefined4 *)(param_1 + 0x2c) = param_4[1];
  *(undefined4 *)(param_1 + 0x30) = param_4[2];
  *(undefined4 *)(param_1 + 0x34) = *param_4;
  *(undefined4 *)(param_1 + 0x38) = param_4[1];
  *(undefined4 *)(param_1 + 0x3c) = param_4[2];
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0x400;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  uVar6 = FUN_00804af0();
  *(undefined4 *)(param_1 + 0x54) = uVar6;
  bVar4 = false;
  FUN_00629cb0(0,local_18,local_14,local_10,local_c);
  iVar15 = *(int *)(param_5 + 4);
  if (iVar15 != *(int *)(param_5 + 8)) {
    do {
      iVar7 = FUN_00804af0();
      iVar8 = FUN_00804af0();
      dVar16 = floor((double)(*(float *)(iVar15 + 8) - param_6));
      if ((double)_DAT_008c41ac < dVar16) {
        iVar9 = FUN_00804af0();
        floor((double)((*(float *)(iVar15 + 8) - param_6) * _DAT_0093c378));
        iVar10 = FUN_00804af0();
        uVar11 = iVar7 - *(int *)(param_1 + 0x28);
        uVar14 = (int)uVar11 >> 0x1f;
        iVar13 = (uVar11 ^ uVar14) - uVar14;
        if (((iVar13 < iVar9) &&
            (uVar11 = iVar8 - *(int *)(param_1 + 0x30), uVar14 = (int)uVar11 >> 0x1f,
            iVar12 = (uVar11 ^ uVar14) - uVar14, iVar12 < iVar9)) && (iVar12 + iVar13 < iVar10)) {
          return 0;
        }
      }
      floor((double)*(float *)(iVar15 + 8));
      iVar9 = FUN_00804af0();
      floor((double)(*(float *)(iVar15 + 8) * _DAT_0093c378));
      iVar10 = FUN_00804af0();
      FUN_0049a480();
      if (((!bVar4) &&
          (uVar11 = iVar7 - *piVar1 >> 0x1f, iVar7 = (iVar7 - *piVar1 ^ uVar11) - uVar11,
          iVar7 < iVar9)) &&
         ((uVar11 = iVar8 - *(int *)(param_1 + 0x24), uVar14 = (int)uVar11 >> 0x1f,
          iVar8 = (uVar11 ^ uVar14) - uVar14, iVar8 < iVar9 && (iVar8 + iVar7 < iVar10)))) {
        bVar4 = true;
      }
      iVar15 = iVar15 + 0xc;
    } while (iVar15 != *(int *)(param_5 + 8));
    if ((bVar4) && (cVar5 = FUN_007c8c50(), cVar5 != '\0')) {
      *param_3 = *piVar1;
      param_3[1] = *(int *)(param_1 + 0x20);
      param_3[2] = *(int *)(param_1 + 0x24);
    }
  }
  return 1;
}


