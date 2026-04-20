/*
 * Program: BF1942_r.exe
 * Function: FUN_0057873f
 * Entry: 0057873f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057873f(float param_1,float param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int in_ECX;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  ushort uVar11;
  float10 fVar12;
  undefined1 local_24 [12];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  if ((_DAT_00c3b160 & 1) == 0) {
    _DAT_00c3b160 = _DAT_00c3b160 | 1;
    FUN_00576183(0);
    _atexit((_func_4879 *)&LAB_00aea2db);
  }
  if ((_DAT_00c3b160 & 2) == 0) {
    _DAT_00c3b160 = _DAT_00c3b160 | 2;
    thunk_FUN_0042a31f(0);
    _atexit((_func_4879 *)&LAB_00aea2d1);
  }
  thunk_FUN_0042dbc5(0,0);
  FUN_00577a44(0,0);
  if (param_1._0_1_ == '\0') {
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfcaac,"getNoCollisionObjects");
    }
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x2c))(param_2,&DAT_00c3b140,&DAT_00c3b150,param_4);
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00618534(DAT_00bfcaac), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00617943(&DAT_00bfcaa8,"getNoCollisionDynamicObjects");
    }
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x2c))(param_2,&DAT_00c3b140,&DAT_00c3b150,param_4);
    cVar4 = *(char *)(DAT_00c54368 + 0x24c8);
    uVar3 = DAT_00bfcaa8;
  }
  else {
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfcab4,"getStaticObjects");
    }
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x2c))(param_2,&DAT_00c3b140,&DAT_00c3b150,param_4);
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00618534(DAT_00bfcab4), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00617943(&DAT_00bfcab0,"getDynamicObjects");
    }
    (**(code **)(**(int **)(in_ECX + 8) + 0x2c))(param_2,&DAT_00c3b140,&DAT_00c3b150,param_4);
    cVar4 = *(char *)(DAT_00c54368 + 0x24c8);
    uVar3 = DAT_00bfcab0;
  }
  if (cVar4 != '\0') {
    FUN_00618534(uVar3);
  }
  if (DAT_00c3b154 == (undefined4 *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = (int)DAT_00c3b158 - (int)DAT_00c3b154 >> 2;
  }
  _DAT_00c3b134 = _DAT_00c3b134 + iVar8;
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfcaa4,"notCompletelyInside");
  }
  puVar10 = DAT_00c3b154;
  if ((char)param_5 == '\0') {
    for (; puVar10 != DAT_00c3b158; puVar10 = puVar10 + 1) {
      param_1 = (float)*puVar10;
      FUN_004e1030(&param_1);
    }
  }
  else {
    for (; puVar10 != DAT_00c3b158; puVar10 = puVar10 + 1) {
      piVar9 = (int *)*puVar10;
      param_5 = piVar9;
      puVar5 = (undefined4 *)(**(code **)(*piVar9 + 0x34))();
      local_14 = puVar5[1];
      local_18 = *puVar5;
      local_10 = puVar5[2];
      iVar8 = (int)&param_1 + 3;
      fVar12 = (float10)(**(code **)(*piVar9 + 0x44))(iVar8);
      cVar4 = FUN_00575ee8((float)fVar12,iVar8);
      if (cVar4 != '\0') {
        FUN_004e1030(&param_5);
      }
    }
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfcaa4);
  }
  if ((param_4 == (int *)0x0) || (uVar6 = (**(code **)(*param_4 + 4))(), (uVar6 & 0x2000000) == 0))
  {
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfcaa0,"cullObjectUsingSize");
    }
    fVar12 = (float10)(**(code **)(*DAT_00c56840 + 0x34))();
    local_8 = (float)fVar12;
    fVar12 = (float10)(**(code **)(*DAT_00c56840 + 0x18))();
    param_1 = (float)(fVar12 * (float10)0.5);
    fVar12 = (float10)FUN_00574bfe((float)(fVar12 * (float10)0.5));
    param_5 = (int *)(float)((float10)1.0 / fVar12);
    fVar12 = (float10)thunk_FUN_0049a05d(param_1);
    param_5 = (int *)(float)((float10)(float)param_5 / fVar12);
    fVar12 = (float10)FUN_00568715(param_1);
    local_18 = *(undefined4 *)((int)param_2 + 0xfc);
    local_14 = *(undefined4 *)((int)param_2 + 0x100);
    local_10 = *(undefined4 *)((int)param_2 + 0x104);
    local_c = (float)(fVar12 * (float10)(float)param_5 * (float10)10.0 * (float10)16.0);
    thunk_FUN_0042dbc5(0,0);
    for (piVar9 = DAT_00c3b144; piVar9 != DAT_00c3b148; piVar9 = piVar9 + 1) {
      piVar7 = (int *)*piVar9;
      param_5 = piVar7;
      (**(code **)(*piVar7 + 0x3c))();
      thunk_FUN_0046e4f4(local_24,&local_18);
      fVar12 = (float10)thunk_FUN_00428c37();
      param_1 = (float)fVar12;
      piVar1 = (int *)piVar7[0x13];
      iVar8 = (**(code **)(*piVar1 + 0xc))();
      if (iVar8 == 0x9474) {
        fVar2 = (float)piVar1[0x87] * (float)piVar1[0x87];
        uVar11 = (ushort)(param_1 < fVar2) << 8 | (ushort)(param_1 == fVar2) << 0xe;
LAB_00578b4e:
        if (uVar11 != 0) {
LAB_00578b55:
          FUN_004e1030(&param_5);
          if ((((*(byte *)((int)param_5 + 7) & 1) != 0) &&
              (piVar7 = (int *)thunk_FUN_00420276(), piVar7 != (int *)0x0)) &&
             (iVar8 = (**(code **)(*piVar7 + 0x78))(), iVar8 != 0)) {
            FUN_005786e8(param_4);
          }
        }
      }
      else {
        fVar12 = (float10)(**(code **)(*piVar1 + 0x40))();
        param_2 = (float)fVar12;
        fVar12 = (float10)(**(code **)(*piVar7 + 0x44))();
        fVar12 = fVar12 * (float10)param_2;
        if ((float10)param_1 <= ((float10)local_8 + fVar12) * ((float10)local_8 + fVar12)) {
          if (fVar12 * fVar12 * (float10)3.1415927 * (float10)local_c < (float10)param_1) {
            uVar11 = (ushort)(param_1 < 10000.0) << 8 | (ushort)(param_1 == 10000.0) << 0xe;
            goto LAB_00578b4e;
          }
          goto LAB_00578b55;
        }
      }
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfcaa0);
    }
    iVar8 = thunk_FUN_0049cdff();
    _DAT_00c3b130 = _DAT_00c3b130 + iVar8;
  }
  else {
    thunk_FUN_0042dbc5(0,0);
    for (piVar9 = DAT_00c3b144; piVar9 != DAT_00c3b148; piVar9 = piVar9 + 1) {
      FUN_004e1030(piVar9);
    }
  }
  return;
}


