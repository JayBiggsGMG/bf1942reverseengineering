/*
 * Program: BF1942_r.exe
 * Function: FUN_007f7c4a
 * Entry: 007f7c4a
 * Naming: address-based
 */


undefined4 FUN_007f7c4a(void)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined1 local_50 [4];
  int local_4c;
  int local_48;
  undefined4 local_40;
  float local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  float local_1c;
  int local_18;
  float local_14;
  int *local_10;
  int local_c;
  float local_8;
  
  iVar3 = (**(code **)(*DAT_00d35248 + 0xb8))();
  if (*(int *)(iVar3 + 8) == 0) {
    return 0;
  }
  fVar4 = (float)(**(code **)(*DAT_00d35248 + 0xb8))(local_c);
  local_2c = fVar4;
  local_20 = FUN_007ff5c1();
  piVar7 = DAT_00d35248;
  local_1c = 0.0;
  local_8 = 0.0;
  local_28 = DAT_00d35248;
  local_34 = 0;
  local_18 = 0;
  local_30 = 0;
  FUN_004daa00(0);
  local_10 = (int *)(**(code **)(*DAT_00d23874 + 0x2c))(local_c);
  FUN_007f7c2d(0);
  puVar1 = *(undefined4 **)((int)fVar4 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    puVar9 = (undefined4 *)*puVar1;
  }
  if (puVar9 != puVar1) {
    do {
      cVar2 = (**(code **)(*DAT_00d35248 + 0xc0))(local_c,puVar9[2]);
      if (cVar2 != '\0') {
        uVar8 = puVar9[2];
        (**(code **)(*DAT_00d35248 + 0xbc))(uVar8);
        FUN_00847041();
        uVar5 = (**(code **)(*piVar7 + 0xbc))(puVar9[2],local_c);
        local_24 = (int *)FUN_00800787(uVar5,uVar8);
        if (local_24 != (int *)0x0) {
          local_14 = (float)local_24[local_c + 0x27];
          iVar3 = (**(code **)(*local_24 + 4))();
          if (iVar3 == 0) {
            iVar3 = 0;
            FUN_00515f3d(0,0);
            FUN_0082c9ee(local_50,local_c);
            if (local_4c != 0) {
              iVar3 = local_48 - local_4c >> 2;
            }
            local_38 = (**(code **)(*local_10 + 0x74))(puVar9[2]);
            local_38 = iVar3 - local_38;
            local_18 = local_18 + local_38;
            piVar7 = local_28;
          }
          else {
            local_38 = 0;
          }
          local_40 = puVar9[2];
          local_3c = local_14;
          FUN_007f7b0a(&local_40);
          local_1c = local_14 + local_1c;
          fVar10 = (float10)FUN_004ef93d(local_8,local_14);
          local_8 = (float)fVar10;
        }
      }
      puVar9 = (undefined4 *)*puVar9;
    } while (puVar9 != *(undefined4 **)((int)local_2c + 4));
  }
  iVar3 = FUN_007f6dd3();
  if (iVar3 == 0) {
    uVar8 = 0;
  }
  else {
    local_8 = local_8 * 0.1;
    fVar10 = (float10)FUN_004ef93d(0,(float)local_18 * local_8 * 5.0 + local_1c);
    local_2c = (float)fVar10;
    local_28 = (int *)FUN_007f6dd3();
    fVar4 = (float)(int)local_28;
    if ((int)local_28 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    local_2c = fVar4 * local_8 + local_2c;
    fVar10 = (float10)FUN_005687fa();
    puVar1 = DAT_00d34a2c;
    local_1c = (float)(fVar10 * (float10)local_2c);
    puVar9 = DAT_00d34a2c;
    if (DAT_00d34a2c != DAT_00d34a30) {
      do {
        fVar10 = (float10)FUN_004ef93d(0,(float)(int)puVar9[2] * local_8 * 5.0 + (float)puVar9[1]);
        fVar10 = (float10)local_1c - (fVar10 + (float10)local_8);
        local_1c = (float)fVar10;
        if (fVar10 < (float10)0.0 != (fVar10 == (float10)0.0)) break;
        puVar9 = puVar9 + 3;
      } while (puVar9 != DAT_00d34a30);
      if (puVar9 != DAT_00d34a30) {
        (**(code **)(*local_10 + 0x70))(*puVar9);
        uVar8 = *puVar9;
        goto LAB_007f7eef;
      }
    }
    iVar3 = *local_10;
    iVar6 = FUN_007f6dd3();
    (**(code **)(iVar3 + 0x70))(puVar1[iVar6 * 3 + -3]);
    iVar3 = FUN_007f6dd3();
    uVar8 = DAT_00d34a2c[iVar3 * 3 + -3];
  }
LAB_007f7eef:
  FUN_004dd382();
  return uVar8;
}


