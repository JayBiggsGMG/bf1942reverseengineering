/*
 * Program: BF1942_r.exe
 * Function: FUN_00861d35
 * Entry: 00861d35
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00861d35(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,int *param_7,int *param_8,undefined4 param_9
                  ,int *param_10,int *param_11)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  float *pfVar11;
  int in_ECX;
  int iVar12;
  float10 fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_38;
  int local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  undefined4 *local_1c;
  int *local_18;
  undefined4 local_14;
  int *local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = in_ECX;
  local_c = (**(code **)(*param_1 + 0x140))();
  puVar9 = param_2;
  local_14 = *param_2;
  iVar2 = FUN_007fec36(0x40);
  if (iVar2 != 0) {
    FUN_008b7e4d(*(undefined4 *)(in_ECX + 8),0);
  }
  local_30 = (int *)FUN_0084f3b1();
  if (*(char *)(puVar9 + 3) != '\0') {
    local_2c = (int *)FUN_007fec36(0x48);
    if (local_2c != (int *)0x0) {
      local_1c = (undefined4 *)FUN_007fec36(8);
      if (local_1c == (undefined4 *)0x0) {
        local_1c = (undefined4 *)0x0;
      }
      else {
        local_1c[1] = 0;
        *local_1c = &PTR_LAB_00ba880c;
      }
      puVar3 = (undefined4 *)FUN_007fec36(8);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = 0;
        *puVar3 = &PTR_LAB_00ba8800;
      }
      uVar6 = *(undefined4 *)(local_8 + 8);
      uVar4 = FUN_00835dc4(uVar6);
      uVar5 = FUN_00835d4e(uVar4);
      FUN_008b3a6e(puVar9[4],uVar5,uVar4,uVar6);
    }
    uVar6 = FUN_0084b93a();
    (**(code **)(*local_30 + 0x18))(uVar6);
  }
  local_2c = (int *)0x0;
  local_1c = (undefined4 *)FUN_008598be(&local_2c,0);
  piVar10 = puVar9 + 2;
  local_38 = piVar10;
  if (*piVar10 < 0) {
    iVar2 = FUN_007fec36(0x10);
    if (iVar2 != 0) {
      FUN_008ba964(local_14,0);
    }
    local_2c = (int *)FUN_008592a3();
  }
  else {
    iVar2 = FUN_007fec36(0x14);
    if (iVar2 != 0) {
      FUN_008b9b1b();
    }
    piVar7 = (int *)FUN_00854bb8();
    local_2c = (int *)FUN_007fec36(0x18);
    if (local_2c != (int *)0x0) {
      uVar5 = 0;
      uVar4 = 0;
      uVar6 = FUN_008598be(piVar10,0);
      FUN_00860394(local_1c,uVar6,uVar4,uVar5);
    }
    iVar2 = *piVar7;
    uVar6 = FUN_008603c3();
    (**(code **)(iVar2 + 0xc))(uVar6);
    iVar2 = FUN_007fec36(0x14);
    if (iVar2 != 0) {
      iVar2 = FUN_007fec36(0x10);
      if (iVar2 != 0) {
        FUN_008ba964(local_14,0);
      }
      uVar6 = FUN_008592a3();
      FUN_008b41a7(uVar6);
    }
    iVar2 = *piVar7;
    uVar6 = FUN_0084ba26();
    (**(code **)(iVar2 + 0xc))(uVar6);
    local_2c = piVar7;
  }
  local_20 = 0;
  iVar2 = FUN_007fec36(0x14);
  if (iVar2 != 0) {
    FUN_008b3fe4();
  }
  piVar7 = (int *)FUN_0084b7d8();
  piVar10 = param_7;
  local_28 = piVar7;
  cVar1 = (**(code **)(*param_7 + 0x60))();
  if ((cVar1 == '\0') && (iVar2 = (**(code **)(*piVar10 + 0x28))(), iVar2 != 1)) {
    local_20 = FUN_007fec36(0x14);
    if (local_20 != 0) {
      uVar4 = 0;
      local_24 = (int *)0x0;
      uVar6 = FUN_008598be(&local_24,0);
      FUN_008baabe(param_3,uVar6,uVar4);
    }
    local_24 = (int *)FUN_00859319();
    iVar2 = FUN_007fec36(0x10);
    if (iVar2 != 0) {
      FUN_008be0e2(local_24);
    }
    local_20 = FUN_008600d0();
    (**(code **)(*piVar7 + 0xc))(local_20);
  }
  cVar1 = (**(code **)(*piVar10 + 0x70))();
  if (cVar1 != '\0') {
    iVar2 = FUN_007fec36(0x18);
    if (iVar2 != 0) {
      FUN_008be025(param_3,0x3f4ccccd,0x3f000000);
    }
    local_24 = (int *)FUN_00860439();
    iVar2 = FUN_007fec36(0x14);
    if (iVar2 != 0) {
      FUN_008b41a7(local_24);
    }
    iVar2 = *piVar7;
    uVar6 = FUN_0084ba26();
    (**(code **)(iVar2 + 0xc))(uVar6);
  }
  iVar8 = FUN_007fec36(0x40);
  iVar2 = local_8;
  if (iVar8 != 0) {
    FUN_008b7e18(*(undefined4 *)(local_8 + 8));
  }
  local_10 = (int *)FUN_0084f3b1();
  cVar1 = (**(code **)(*piVar10 + 0x60))();
  if ((cVar1 == '\0') && (iVar8 = (**(code **)(*piVar10 + 0x28))(), iVar8 != 1)) {
    local_24 = (int *)FUN_007fec36(0x28);
    if (local_24 != (int *)0x0) {
      local_18 = (int *)FUN_007fec36(8);
      if (local_18 == (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
      }
      else {
        local_18[1] = 0;
        *local_18 = (int)&PTR_LAB_00ba880c;
      }
      puVar9 = (undefined4 *)FUN_007fec36(8);
      if (puVar9 != (undefined4 *)0x0) {
        puVar9[1] = 0;
        *puVar9 = &PTR_LAB_00ba8800;
      }
      uVar6 = *(undefined4 *)(iVar2 + 8);
      uVar16 = 0;
      uVar15 = 0x1000000;
      uVar4 = FUN_00835dc4(0x1000000,0,uVar6);
      uVar5 = FUN_00835d4e(uVar4);
      FUN_008ad1e4(0x18,uVar5,uVar4,uVar15,uVar16,uVar6);
    }
    uVar6 = FUN_00835e3a();
    iVar2 = FUN_007fec36(0x30);
    if (iVar2 != 0) {
      uVar4 = *(undefined4 *)(local_8 + 8);
      uVar16 = 1;
      uVar15 = 0;
      uVar5 = FUN_008be277(uVar6,0,uVar4,1);
      FUN_008ba51f(uVar5,uVar6,uVar15,uVar4,uVar16);
    }
    uVar6 = FUN_00859405();
    (**(code **)(*local_10 + 0x18))(uVar6);
    piVar10 = param_7;
    iVar2 = local_8;
  }
  iVar8 = FUN_007fec36(0x20);
  if (iVar8 != 0) {
    FUN_008b788e(*(undefined4 *)(piVar10[3] + 0x44),*(undefined4 *)(iVar2 + 8));
  }
  iVar8 = *local_10;
  uVar6 = FUN_0084f427();
  (**(code **)(iVar8 + 0x18))(uVar6);
  local_24 = (int *)FUN_007fec36(0x40);
  if (local_24 != (int *)0x0) {
    puVar9 = (undefined4 *)FUN_007fec36(8);
    if (puVar9 != (undefined4 *)0x0) {
      puVar9[1] = 0;
      *puVar9 = &PTR_LAB_00ba880c;
    }
    uVar6 = *(undefined4 *)(iVar2 + 8);
    iVar8 = FUN_0084f2aa(uVar6);
    iVar12 = iVar8 >> 0x1f;
    uVar4 = FUN_00835dc4(iVar8,iVar12);
    FUN_008ba7bc(param_1,local_14,0,uVar4,iVar8,iVar12,uVar6);
  }
  iVar8 = *local_10;
  uVar6 = FUN_0085938f();
  (**(code **)(iVar8 + 0x18))(uVar6);
  iVar8 = FUN_007fec36(0x30);
  if (iVar8 != 0) {
    FUN_008b3631(*(undefined4 *)(iVar2 + 8));
  }
  piVar10 = (int *)FUN_0084b8c4();
  local_20 = 0;
  local_24 = piVar10;
  local_20 = FUN_008598be(&local_20,0);
  iVar2 = FUN_007fec36(0x30);
  if (iVar2 != 0) {
    FUN_008bec20(0,local_20,param_3,0);
  }
  iVar2 = *piVar10;
  uVar6 = FUN_008604af();
  (**(code **)(iVar2 + 0x18))(uVar6);
  iVar8 = FUN_007fec36(0x40);
  iVar2 = local_8;
  if (iVar8 != 0) {
    FUN_008b7e4d(*(undefined4 *)(local_8 + 8),0);
  }
  local_18 = (int *)FUN_0084f3b1();
  piVar10 = param_7;
  cVar1 = (**(code **)(*param_7 + 0x60))();
  if ((cVar1 == '\0') && (iVar8 = (**(code **)(*piVar10 + 0x28))(), iVar8 != 1)) {
    iVar8 = FUN_007fec36(0x20);
    if (iVar8 != 0) {
      FUN_008b788e(0x18,*(undefined4 *)(iVar2 + 8));
    }
    uVar6 = FUN_0084f427();
    iVar8 = FUN_007fec36(0x20);
    if (iVar8 != 0) {
      FUN_008beb59(uVar6,0);
    }
    iVar8 = *local_18;
    uVar6 = FUN_00860525();
    (**(code **)(iVar8 + 0x18))(uVar6);
  }
  if (*(char *)((int)param_2 + 0x26) == '\0') {
    param_2 = (undefined4 *)FUN_007fec36(0x1a0);
    if (param_2 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)FUN_007fec36(8);
      if (puVar9 != (undefined4 *)0x0) {
        puVar9[1] = 0;
        *puVar9 = &PTR_LAB_00ba880c;
      }
      uVar6 = *(undefined4 *)(iVar2 + 8);
      local_44 = 0;
      uVar16 = 0;
      uVar15 = 0;
      local_40 = 0;
      uVar5 = 0;
      local_3c = 0;
      iVar2 = FUN_0085cc59(uVar6,0,0,0);
      iVar8 = iVar2 >> 0x1f;
      uVar4 = FUN_00835dc4(iVar2,iVar8);
      FUN_008bca73(param_1,local_14,&local_44,uVar4,iVar2,iVar8,uVar6,uVar5,uVar15,uVar16);
    }
    param_2 = (undefined4 *)FUN_00860611();
  }
  else {
    param_2 = (undefined4 *)FUN_0085d05e(param_2 + 10,0);
    local_34 = FUN_007fec36(0x1a0);
    if (local_34 != 0) {
      puVar9 = (undefined4 *)FUN_007fec36(8);
      if (puVar9 != (undefined4 *)0x0) {
        puVar9[1] = 0;
        *puVar9 = &PTR_LAB_00ba880c;
      }
      uVar6 = *(undefined4 *)(iVar2 + 8);
      local_44 = 0;
      uVar15 = 0;
      local_40 = 0;
      uVar5 = 0;
      local_3c = 0;
      iVar2 = FUN_0085cc59(uVar6,0,0);
      iVar8 = iVar2 >> 0x1f;
      uVar4 = FUN_00835dc4(iVar2,iVar8);
      FUN_008bc4b1(param_1,param_2,&local_44,uVar4,iVar2,iVar8,uVar6,uVar5,uVar15);
    }
    param_2 = (undefined4 *)FUN_0086059b();
  }
  (**(code **)(*local_18 + 0x18))(param_2);
  pfVar11 = (float *)(**(code **)(*param_11 + 0x20))();
  piVar10 = param_10;
  uVar6 = (**(code **)(*param_10 + 0x18))();
  puVar9 = &local_44;
  (**(code **)(*param_8 + 0x18))(puVar9,uVar6);
  thunk_FUN_0046e4f4(puVar9,uVar6);
  fVar13 = (float10)thunk_FUN_00428c37();
  thunk_FUN_004273e3((float)fVar13);
  if (((uint)piVar10[1] >> 4 & 1) == 0) {
    fVar14 = ((pfVar11[3] - *pfVar11) + (pfVar11[4] - pfVar11[1]) + (pfVar11[5] - pfVar11[2])) *
             0.25;
    uVar6 = 0x3ecccccd;
  }
  else {
    fVar13 = (float10)FUN_004ef93d(pfVar11[4] - pfVar11[1],pfVar11[5] - pfVar11[2]);
    fVar13 = (float10)FUN_004ef93d(pfVar11[3] - *pfVar11,(float)fVar13);
    fVar14 = (float)fVar13;
    uVar6 = 0x3f800000;
  }
  fVar13 = (float10)FUN_004ef93d(uVar6,fVar14);
  param_11 = (int *)(float)fVar13;
  iVar2 = FUN_007fec36(0x1c);
  if (iVar2 != 0) {
    FUN_008be2b7(local_14,param_2,param_11,
                 CONCAT31((int3)((uint)param_7[3] >> 8),*(char *)param_7[3] == '\0'));
  }
  param_2 = (undefined4 *)FUN_00860687();
  iVar2 = FUN_007fec36(0x14);
  if (iVar2 != 0) {
    FUN_008b3fe4();
  }
  piVar10 = (int *)FUN_0084b7d8();
  iVar2 = FUN_007fec36(0x14);
  if (iVar2 != 0) {
    FUN_008baabe(param_3,local_20,1);
  }
  iVar2 = *piVar10;
  uVar6 = FUN_00859319();
  (**(code **)(iVar2 + 0xc))(uVar6);
  iVar2 = FUN_007fec36(0x14);
  if (iVar2 != 0) {
    uVar4 = 0;
    param_11 = (int *)0x0;
    uVar6 = FUN_008598be(&param_11,0);
    FUN_008baabe(param_3,uVar6,uVar4);
  }
  iVar2 = *piVar10;
  uVar6 = FUN_00859319();
  (**(code **)(iVar2 + 0xc))(uVar6);
  piVar7 = param_7;
  if (*(char *)param_7[3] == '\0') {
    param_7 = (int *)FUN_007fec36(0x28);
    if (param_7 != (int *)0x0) {
      uVar6 = *(undefined4 *)(piVar7[3] + 0x44);
      iVar2 = 1 << ((byte)uVar6 & 0x1f);
      FUN_008ad1e4(uVar6,param_2,piVar10,iVar2,iVar2 >> 0x1f,*(undefined4 *)(local_8 + 8));
    }
    uVar6 = FUN_00835e3a();
  }
  else {
    param_7 = (int *)FUN_007fec36(0x30);
    if (param_7 != (int *)0x0) {
      uVar6 = *(undefined4 *)(piVar7[3] + 0x44);
      iVar2 = 1 << ((byte)uVar6 & 0x1f);
      FUN_008b7743(uVar6,param_2,0,piVar10,iVar2,iVar2 >> 0x1f,*(undefined4 *)(local_8 + 8));
    }
    uVar6 = FUN_0084f49d();
  }
  piVar10 = local_18;
  (**(code **)(*local_18 + 0x18))(uVar6);
  (**(code **)(*local_24 + 0x18))(piVar10);
  iVar2 = FUN_007fec36(0x40);
  if (iVar2 != 0) {
    FUN_008b7e4d(*(undefined4 *)(local_8 + 8),0);
  }
  param_7 = (int *)FUN_0084f3b1();
  iVar2 = FUN_007fec36(0x14);
  if (iVar2 != 0) {
    uVar4 = 0;
    param_2 = (undefined4 *)0x0;
    uVar6 = FUN_008598be(&param_2,0);
    FUN_008baabe(param_3,uVar6,uVar4);
  }
  param_2 = (undefined4 *)FUN_00859319();
  iVar2 = FUN_007fec36(0x40);
  if (iVar2 != 0) {
    FUN_008b7e18(*(undefined4 *)(local_8 + 8));
  }
  piVar10 = (int *)FUN_0084f3b1();
  param_11 = piVar10;
  iVar2 = FUN_007fec36(0x28);
  if (iVar2 != 0) {
    param_3 = (int *)0x1;
    uVar6 = param_4;
    uVar4 = FUN_008598be(&param_3,0);
    FUN_008bd4bc(0,uVar4,uVar6);
  }
  uVar6 = FUN_008606fd();
  (**(code **)(*piVar10 + 0x18))(uVar6);
  if (-1 < *local_38) {
    iVar2 = FUN_007fec36(0x10);
    if (iVar2 != 0) {
      param_3 = (int *)0x1;
      uVar6 = FUN_008598be(&param_3,0);
      FUN_00860ad9(local_1c,local_1c,uVar6);
    }
    uVar6 = FUN_00860773();
    iVar2 = thunk_FUN_00494e6c(0x20);
    if (iVar2 != 0) {
      FUN_008bef1a(uVar6);
    }
    uVar6 = FUN_008607e9();
    (**(code **)(*piVar10 + 0x18))(uVar6);
  }
  iVar8 = FUN_007fec36(0x30);
  iVar2 = local_8;
  if (iVar8 != 0) {
    iVar2 = FUN_007fec36(0x14);
    if (iVar2 != 0) {
      FUN_008b41a7(param_2);
    }
    iVar2 = local_8;
    uVar6 = *(undefined4 *)(local_8 + 8);
    uVar15 = 1;
    uVar5 = 0;
    piVar10 = param_11;
    uVar4 = FUN_0084ba26(param_11,0,uVar6,1);
    FUN_008ba51f(uVar4,piVar10,uVar5,uVar6,uVar15);
  }
  uVar6 = FUN_00859405();
  piVar10 = param_7;
  (**(code **)(*param_7 + 0x18))(uVar6);
  iVar8 = FUN_007fec36(0x20);
  if (iVar8 != 0) {
    FUN_008b784c(0,1,1,*(undefined4 *)(iVar2 + 8));
  }
  iVar8 = *piVar10;
  uVar6 = FUN_0084f427();
  (**(code **)(iVar8 + 0x18))(uVar6);
  piVar10 = local_24;
  (**(code **)(*local_24 + 0x18))(param_7);
  iVar8 = FUN_007fec36(0x30);
  if (iVar8 != 0) {
    FUN_008ba51f(local_28,local_10,piVar10,*(undefined4 *)(iVar2 + 8),1);
  }
  param_3 = (int *)FUN_00859405();
  if (((((uint)param_8[4] >> 2 & 1) != 0) &&
      (cVar1 = (**(code **)(*(int *)param_8[8] + 0x68))(), cVar1 != '\0')) &&
     (cVar1 = FUN_0085a7ff(), cVar1 != '\0')) {
    param_7 = (int *)FUN_007fec36(0x40);
    if (param_7 != (int *)0x0) {
      puVar9 = (undefined4 *)FUN_007fec36(8);
      if (puVar9 != (undefined4 *)0x0) {
        puVar9[1] = 0;
        *puVar9 = &PTR_LAB_00ba880c;
      }
      uVar6 = *(undefined4 *)(iVar2 + 8);
      iVar2 = FUN_0084f2c2(uVar6);
      iVar8 = iVar2 >> 0x1f;
      uVar4 = FUN_00835dc4(iVar2,iVar8);
      FUN_008bd2e9(param_1,local_14,_DAT_00d35be8 * 5.0,uVar4,iVar2,iVar8,uVar6);
    }
    uVar6 = FUN_008602a8();
    iVar2 = FUN_007fec36(0x40);
    if (iVar2 != 0) {
      FUN_008b7e18(*(undefined4 *)(local_8 + 8));
    }
    piVar10 = (int *)FUN_0084f3b1();
    (**(code **)(*piVar10 + 0x18))(uVar6);
    (**(code **)(*piVar10 + 0x18))(param_3);
    iVar2 = local_8;
    param_3 = piVar10;
  }
  iVar8 = FUN_007fec36(0x28);
  if (iVar8 != 0) {
    FUN_008be580(*(undefined4 *)(iVar2 + 8),0,0);
  }
  uVar6 = FUN_008601bc();
  iVar8 = FUN_007fec36(0x30);
  if (iVar8 != 0) {
    FUN_008ba51f(local_2c,param_3,uVar6,*(undefined4 *)(iVar2 + 8),1);
  }
  uVar6 = FUN_00859405();
  piVar10 = local_30;
  (**(code **)(*local_30 + 0x18))(uVar6);
  return piVar10;
}


