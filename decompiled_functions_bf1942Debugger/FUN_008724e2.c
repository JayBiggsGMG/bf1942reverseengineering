/*
 * Program: BF1942_r.exe
 * Function: FUN_008724e2
 * Entry: 008724e2
 * Naming: address-based
 */


int * FUN_008724e2(int *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  float fVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float local_bc [3];
  float local_b0 [3];
  float local_a4 [3];
  float local_98 [3];
  float local_8c [3];
  float local_80 [3];
  undefined4 local_74;
  int *local_70;
  float local_6c;
  float local_68;
  int *local_64;
  int *local_60;
  float local_5c;
  float local_58;
  int *local_54;
  undefined4 local_50;
  int *local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  float local_24;
  int *local_20;
  int *local_1c;
  char local_15;
  int local_14;
  undefined4 local_10;
  int local_c;
  char local_6;
  char local_5;
  
  local_30 = (int *)(**(code **)(*param_1 + 0x140))();
  uVar3 = (**(code **)(*param_1 + 0xcc))();
  local_2c = (int *)FUN_007f13a4(uVar3);
  if (local_2c == (int *)0xffffffdc) {
    piVar5 = (int *)0x0;
    local_38 = 0;
    local_14 = 0;
  }
  else {
    piVar5 = (int *)local_2c[0xd];
    local_38 = local_2c[0xe];
    local_14 = local_2c[0xb];
  }
  local_1c = (int *)(**(code **)(*piVar5 + 0x18))(*param_2);
  if (*param_2 != -1) {
    local_34 = (int *)*piVar5;
    uVar3 = (**(code **)(*param_1 + 0xd4))();
    (**(code **)((int)local_34 + 0x14))(*param_2,uVar3);
  }
  iVar4 = (**(code **)(*param_1 + 0xdc))();
  local_10 = *(undefined4 *)(*(int *)(local_c + 0xc) + iVar4 * 4);
  iVar4 = FUN_007f13a4(local_10);
  if (iVar4 == -0x24) {
    local_24 = 0.0;
  }
  else {
    local_24 = *(float *)(iVar4 + 0x30);
  }
  fVar8 = (float10)(**(code **)(*DAT_00d349e0 + 0xc))();
  local_28 = (int *)(float)fVar8;
  fVar8 = (float10)(**(code **)(*DAT_00d349e0 + 0xc))();
  local_44 = (float)fVar8;
  piVar5 = (int *)(**(code **)(*DAT_00d34a3c + 0x10))(*(undefined4 *)(iVar4 + 0x20));
  if (piVar5 == (int *)0x0) {
    local_48 = (float)((uint)local_48 & 0xffffff00);
  }
  else {
    iVar4 = (**(code **)(*piVar5 + 8))();
    local_48 = (float)CONCAT31(local_48._1_3_,0 < iVar4);
  }
  iVar4 = param_2[1];
  if (iVar4 == 0) {
    iVar4 = FUN_007fec36(0x14);
    if (iVar4 != 0) {
      FUN_008b9b1b();
    }
    piVar5 = (int *)FUN_00854bb8();
    local_54 = piVar5;
    iVar4 = FUN_007fec36(0xc);
    if (iVar4 != 0) {
      FUN_008ba8e0(local_10);
    }
    uVar3 = FUN_0085922d();
    (**(code **)(*piVar5 + 0xc))(uVar3);
    if ((local_24 != 0.0) && (cVar2 = FUN_0082a66b(), cVar2 != '\0')) {
      iVar4 = FUN_007fec36(0xc);
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_008ba0fd(local_10);
      }
      (**(code **)(*piVar5 + 0xc))(uVar3);
    }
    iVar4 = FUN_007fec36(0x10);
    if (iVar4 != 0) {
      FUN_008ba964(local_10,0);
    }
    uVar3 = FUN_008592a3();
    iVar4 = FUN_007fec36(0x14);
    if (iVar4 != 0) {
      FUN_008b41a7(uVar3);
    }
    uVar3 = FUN_0084ba26();
    (**(code **)(*piVar5 + 0xc))(uVar3);
    piVar7 = local_1c;
    cVar2 = (**(code **)(*local_1c + 0x70))();
    if (cVar2 != '\0') {
      iVar4 = FUN_007fec36(0x18);
      if (iVar4 != 0) {
        uVar13 = 0x3f000000;
        uVar3 = FUN_00859869(&local_1c,0);
        FUN_008be001(uVar3,uVar13);
      }
      uVar3 = FUN_00860439();
      (**(code **)(*piVar5 + 0xc))(uVar3);
    }
    iVar4 = FUN_007fec36(0xc);
    if (iVar4 != 0) {
      FUN_008bf733(0x43160000);
    }
    local_50 = FUN_00871b61();
    iVar4 = FUN_007fec36(0x14);
    if (iVar4 != 0) {
      FUN_008b9b1b();
    }
    piVar5 = (int *)FUN_00854bb8();
    iVar4 = FUN_007fec36(0x18);
    if (iVar4 != 0) {
      FUN_008b9eac(local_10,0x3f666666,*(undefined4 *)(piVar7[3] + 0x1c),0,0);
    }
    local_20 = (int *)FUN_00854e06();
    iVar4 = FUN_007fec36(0x14);
    if (iVar4 != 0) {
      FUN_008bd796(local_10,local_48);
    }
    uVar3 = FUN_00860146();
    (**(code **)(*piVar5 + 0xc))(local_20);
    (**(code **)(*piVar5 + 0xc))(uVar3);
    local_4c = (int *)FUN_00871e47(param_1,param_2);
    iVar4 = FUN_007fec36(0x14);
    if (iVar4 != 0) {
      FUN_008b9b1b();
    }
    piVar7 = (int *)FUN_00854bb8();
    iVar4 = FUN_007fec36(0x18);
    if (iVar4 != 0) {
      FUN_008b9eac(local_10,0x3f4ccccd,*(undefined4 *)(local_1c[3] + 0x1c),0,0);
    }
    local_20 = (int *)FUN_00854e06();
    iVar4 = FUN_007fec36(0x14);
    if (iVar4 != 0) {
      FUN_008bd796(local_10,local_48);
    }
    uVar3 = FUN_00860146();
    (**(code **)(*piVar7 + 0xc))(local_20);
    (**(code **)(*piVar7 + 0xc))(uVar3);
    iVar4 = FUN_007fec36(0x80);
    if (iVar4 != 0) {
      uVar3 = *(undefined4 *)(local_c + 8);
      iVar4 = FUN_0084b494(uVar3);
      iVar6 = iVar4 >> 0x1f;
      uVar13 = 0x42480000;
      fVar8 = (float10)FUN_00833d09(0x42480000,piVar7,iVar4,iVar6);
      fVar9 = (float)(fVar8 * (float10)0.5);
      fVar8 = (float10)FUN_00833d09(fVar9);
      FUN_008b756a(local_10,param_2[2],(float)fVar8,fVar9,uVar13,piVar7,iVar4,iVar6,uVar3);
    }
    uVar3 = FUN_0084edf3();
    iVar4 = FUN_007fec36(0x30);
    if (iVar4 != 0) {
      FUN_008ba51f(piVar5,local_4c,uVar3,*(undefined4 *)(local_c + 8),0);
    }
    local_20 = (int *)FUN_00859405();
    iVar4 = FUN_007fec36(0x78);
    if (iVar4 != 0) {
      iVar4 = FUN_007fec36(0xc);
      if (iVar4 != 0) {
        FUN_008bf733(0x43480000);
      }
      uVar3 = *(undefined4 *)(local_c + 8);
      local_b0[0] = (float)local_28 * 0.5;
      local_98[1] = 200.0;
      local_b0[1] = 200.0;
      local_b0[2] = local_44 * 0.5;
      uVar12 = 0x43480000;
      local_98[0] = local_b0[0];
      local_98[2] = local_b0[2];
      iVar4 = FUN_0084b494(0x43480000,uVar3);
      iVar6 = iVar4 >> 0x1f;
      uVar13 = FUN_00871b61(iVar4,iVar6);
      fVar8 = (float10)FUN_00833d09(uVar13);
      fVar9 = (float)fVar8;
      fVar8 = (float10)FUN_00833d09(fVar9);
      FUN_008b6107(param_1,local_b0,local_98,(float)fVar8,fVar9,uVar13,iVar4,iVar6,uVar12,uVar3);
    }
    uVar3 = FUN_0084cc09();
    iVar4 = FUN_007fec36(0x30);
    if (iVar4 != 0) {
      FUN_008ba51f(local_50,local_20,uVar3,*(undefined4 *)(local_c + 8),1);
    }
    uVar3 = FUN_00859405();
    iVar4 = FUN_007fec36(0x28);
    if (iVar4 != 0) {
      FUN_008b8041(local_54,uVar3,*(undefined4 *)(local_c + 8));
    }
    piVar5 = (int *)FUN_0084f513();
    return piVar5;
  }
  if (iVar4 == 1) {
    iVar4 = FUN_007fec36(0x30);
    if (iVar4 != 0) {
      FUN_008b3631(*(undefined4 *)(local_c + 8));
    }
    local_64 = (int *)FUN_0084b8c4();
    iVar4 = FUN_007fec36(0x14);
    if (iVar4 != 0) {
      FUN_008b9b1b();
    }
    piVar5 = (int *)FUN_00854bb8();
    local_70 = piVar5;
    iVar4 = FUN_007fec36(0xc);
    if (iVar4 != 0) {
      FUN_008ba8e0(local_10);
    }
    uVar3 = FUN_0085922d();
    (**(code **)(*piVar5 + 0xc))(uVar3);
    if ((local_24 != 0.0) && (cVar2 = FUN_0082a66b(), cVar2 != '\0')) {
      iVar4 = FUN_007fec36(0xc);
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_008ba0fd(local_10);
      }
      (**(code **)(*piVar5 + 0xc))(uVar3);
    }
    iVar4 = FUN_007fec36(0x10);
    if (iVar4 != 0) {
      FUN_008ba964(local_10,0);
    }
    uVar3 = FUN_008592a3();
    iVar4 = FUN_007fec36(0x14);
    if (iVar4 != 0) {
      FUN_008b41a7(uVar3);
    }
    uVar3 = FUN_0084ba26();
    (**(code **)(*piVar5 + 0xc))(uVar3);
    cVar2 = (**(code **)(*local_1c + 0x70))();
    if (cVar2 != '\0') {
      iVar4 = FUN_007fec36(0x18);
      if (iVar4 != 0) {
        uVar13 = 0x3f4ccccd;
        uVar3 = FUN_00859869(&local_1c,0);
        FUN_008be001(uVar3,uVar13);
      }
      uVar3 = FUN_00860439();
      (**(code **)(*piVar5 + 0xc))(uVar3);
    }
    iVar4 = FUN_007fec36(0xc);
    if (iVar4 != 0) {
      FUN_008bf733(0x43160000);
    }
    local_74 = FUN_00871b61();
    iVar4 = FUN_007fec36(0x14);
    if (iVar4 != 0) {
      FUN_008b9b1b();
    }
    piVar5 = (int *)FUN_00854bb8();
    local_54 = piVar5;
    iVar4 = FUN_007fec36(0x10);
    if (iVar4 != 0) {
      FUN_008bf5ca(local_10,0x41200000);
    }
    uVar3 = FUN_00871bd7();
    (**(code **)(*piVar5 + 0xc))(uVar3);
    iVar4 = FUN_007fec36(0x40);
    if (iVar4 != 0) {
      FUN_008b7e18(*(undefined4 *)(local_c + 8));
    }
    local_30 = (int *)FUN_0084f3b1();
    iVar4 = FUN_007fec36(0x20);
    if (iVar4 != 0) {
      FUN_008ba260(1);
    }
    uVar3 = FUN_00854d1a();
    uVar13 = FUN_00871e47(param_1,param_2);
    (**(code **)(*local_30 + 0x18))(uVar3);
    (**(code **)(*local_30 + 0x18))(uVar13);
    iVar4 = FUN_007fec36(0x40);
    if (iVar4 != 0) {
      FUN_008b7e18(*(undefined4 *)(local_c + 8));
    }
    local_34 = (int *)FUN_0084f3b1();
    iVar4 = FUN_007fec36(0x20);
    if (iVar4 != 0) {
      FUN_008ba260(0);
    }
    local_50 = FUN_00854d1a();
    iVar4 = FUN_007fec36(0x30);
    if (iVar4 != 0) {
      FUN_008b3631(*(undefined4 *)(local_c + 8));
    }
    piVar5 = (int *)FUN_0084b8c4();
    iVar4 = FUN_007fec36(0x18);
    if (iVar4 != 0) {
      FUN_008b9e77(local_10,*(float *)(local_1c[3] + 0x1c) * 1.5,0,1);
    }
    uVar3 = FUN_00854e06();
    local_4c = (int *)FUN_007fec36(0x90);
    if (local_4c != (int *)0x0) {
      iVar4 = FUN_007fec36(0x14);
      if (iVar4 != 0) {
        FUN_008b41a7(uVar3);
      }
      uVar3 = *(undefined4 *)(local_c + 8);
      local_20 = *(int **)(local_1c[3] + 0x1c);
      uVar12 = 0x43480000;
      iVar4 = FUN_0084b494(0x43480000,uVar3);
      iVar6 = iVar4 >> 0x1f;
      uVar13 = FUN_0084ba26(iVar4,iVar6);
      fVar8 = (float10)FUN_00833d09(uVar13);
      fVar9 = (float)fVar8;
      fVar8 = (float10)FUN_00833d09(fVar9);
      FUN_008bf99b((float)local_20 * 1.5,(float)fVar8,fVar9,uVar13,iVar4,iVar6,uVar12,uVar3);
    }
    local_4c = (int *)FUN_00871c4d();
    iVar4 = FUN_007fec36(0x10);
    if (iVar4 != 0) {
      FUN_008bf5ca(local_10,0);
    }
    local_20 = (int *)FUN_00871bd7();
    iVar4 = FUN_007fec36(0x80);
    if (iVar4 != 0) {
      uVar3 = *(undefined4 *)(local_c + 8);
      iVar4 = FUN_0084b494(uVar3);
      iVar6 = iVar4 >> 0x1f;
      uVar13 = 0x43480000;
      piVar7 = local_20;
      fVar8 = (float10)FUN_00833d09(0x43480000,local_20,iVar4,iVar6);
      fVar9 = (float)fVar8;
      fVar8 = (float10)FUN_00833d09(fVar9);
      FUN_008b756a(local_10,param_2[2],(float)fVar8,fVar9,uVar13,piVar7,iVar4,iVar6,uVar3);
    }
    uVar3 = FUN_0084edf3();
    (**(code **)(*piVar5 + 0x18))(local_4c);
    (**(code **)(*piVar5 + 0x18))(uVar3);
    piVar7 = local_34;
    (**(code **)(*local_34 + 0x18))(local_50);
    (**(code **)(*piVar7 + 0x18))(piVar5);
    iVar4 = FUN_007fec36(0x30);
    if (iVar4 != 0) {
      FUN_008ba51f(local_54,local_30,piVar7,*(undefined4 *)(local_c + 8),1);
    }
    local_20 = (int *)FUN_00859405();
    iVar4 = FUN_007fec36(0x78);
    if (iVar4 != 0) {
      iVar4 = FUN_007fec36(0xc);
      if (iVar4 != 0) {
        FUN_008bf733(0x43480000);
      }
      uVar3 = *(undefined4 *)(local_c + 8);
      local_a4[0] = (float)local_28 * 0.5;
      local_a4[1] = 200.0;
      local_a4[2] = local_44 * 0.5;
      local_8c[1] = 200.0;
      uVar12 = 0x43480000;
      local_8c[0] = local_a4[0];
      local_8c[2] = local_a4[2];
      iVar4 = FUN_0084b494(0x43480000,uVar3);
      iVar6 = iVar4 >> 0x1f;
      uVar13 = FUN_00871b61(iVar4,iVar6);
      fVar8 = (float10)FUN_00833d09(uVar13);
      fVar9 = (float)fVar8;
      fVar8 = (float10)FUN_00833d09(fVar9);
      FUN_008b6107(param_1,local_8c,local_a4,(float)fVar8,fVar9,uVar13,iVar4,iVar6,uVar12,uVar3);
    }
    uVar3 = FUN_0084cc09();
    iVar4 = FUN_007fec36(0x30);
    if (iVar4 != 0) {
      FUN_008ba51f(local_74,local_20,uVar3,*(undefined4 *)(local_c + 8),1);
    }
    uVar3 = FUN_00859405();
    iVar4 = FUN_007fec36(0x28);
    if (iVar4 != 0) {
      FUN_008b8041(local_70,uVar3,*(undefined4 *)(local_c + 8));
    }
    uVar3 = FUN_0084f513();
    iVar4 = FUN_007fec36(0x20);
    if (iVar4 != 0) {
      FUN_008ba260(*(int *)(local_c + 8) != 0);
    }
    uVar13 = FUN_00854d1a();
    piVar5 = local_64;
    goto LAB_008735b2;
  }
  if (iVar4 != 2) {
    if (iVar4 != 3) {
      return (int *)0x0;
    }
    piVar5 = (int *)FUN_00871e47(param_1,param_2);
    return piVar5;
  }
  iVar4 = FUN_007fec36(0x30);
  if (iVar4 != 0) {
    FUN_008b3631(*(undefined4 *)(local_c + 8));
  }
  local_20 = (int *)FUN_0084b8c4();
  iVar4 = FUN_007fec36(0x14);
  if (iVar4 != 0) {
    FUN_008b9b1b();
  }
  piVar5 = (int *)FUN_00854bb8();
  local_4c = piVar5;
  iVar4 = FUN_007fec36(0xc);
  if (iVar4 != 0) {
    FUN_008ba8e0(local_10);
  }
  uVar3 = FUN_0085922d();
  (**(code **)(*piVar5 + 0xc))(uVar3);
  if ((local_24 != 0.0) && (cVar2 = FUN_0082a66b(), cVar2 != '\0')) {
    iVar4 = FUN_007fec36(0xc);
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008ba0fd(local_10);
    }
    (**(code **)(*piVar5 + 0xc))(uVar3);
  }
  iVar4 = FUN_007fec36(0x10);
  if (iVar4 != 0) {
    FUN_008ba964(local_10,0);
  }
  uVar3 = FUN_008592a3();
  iVar4 = FUN_007fec36(0x14);
  if (iVar4 != 0) {
    FUN_008b41a7(uVar3);
  }
  uVar3 = FUN_0084ba26();
  (**(code **)(*piVar5 + 0xc))(uVar3);
  cVar2 = (**(code **)(*local_1c + 0x70))();
  if (cVar2 != '\0') {
    iVar4 = FUN_007fec36(0x18);
    if (iVar4 != 0) {
      uVar13 = 0x3f4ccccd;
      uVar3 = FUN_00859869(&local_1c,0);
      FUN_008be001(uVar3,uVar13);
    }
    uVar3 = FUN_00860439();
    (**(code **)(*piVar5 + 0xc))(uVar3);
  }
  iVar4 = FUN_007fec36(0xc);
  if (iVar4 != 0) {
    FUN_008bf733(0x43160000);
  }
  local_50 = FUN_00871b61();
  iVar4 = FUN_007fec36(0x14);
  if (iVar4 != 0) {
    FUN_008b9b1b();
  }
  piVar5 = (int *)FUN_00854bb8();
  local_54 = piVar5;
  iVar4 = FUN_007fec36(0x10);
  if (iVar4 != 0) {
    FUN_008bf5ca(local_10,0x41200000);
  }
  uVar3 = FUN_00871bd7();
  (**(code **)(*piVar5 + 0xc))(uVar3);
  iVar4 = FUN_007fec36(0x40);
  if (iVar4 != 0) {
    FUN_008b7e18(*(undefined4 *)(local_c + 8));
  }
  local_30 = (int *)FUN_0084f3b1();
  iVar4 = FUN_007fec36(0x20);
  if (iVar4 != 0) {
    FUN_008ba260(1);
  }
  uVar3 = FUN_00854d1a();
  uVar13 = FUN_00871e47(param_1,param_2);
  (**(code **)(*local_30 + 0x18))(uVar3);
  (**(code **)(*local_30 + 0x18))(uVar13);
  iVar4 = FUN_007fec36(0x40);
  if (iVar4 != 0) {
    FUN_008b7e18(*(undefined4 *)(local_c + 8));
  }
  local_70 = (int *)FUN_0084f3b1();
  iVar4 = FUN_007fec36(0x20);
  if (iVar4 != 0) {
    FUN_008ba260(0);
  }
  local_74 = FUN_00854d1a();
  iVar4 = FUN_007fec36(0x30);
  if (iVar4 != 0) {
    FUN_008b3631(*(undefined4 *)(local_c + 8));
  }
  piVar5 = (int *)FUN_0084b8c4();
  local_64 = piVar5;
  fVar8 = (float10)FUN_00871ac2();
  local_24 = (float)(fVar8 * (float10)1.3);
  iVar4 = FUN_007fec36(0x18);
  if (iVar4 != 0) {
    FUN_008b9e77(local_10,local_24,0,1);
  }
  local_34 = (int *)FUN_00854e06();
  piVar7 = local_2c;
  iVar4 = (**(code **)(*local_2c + 0x24))();
  iVar6 = (**(code **)(*piVar7 + 0x24))();
  local_40 = *(float *)(iVar6 + 0x30);
  local_3c = *(float *)(iVar4 + 0x38);
  iVar4 = (**(code **)(*piVar7 + 0x24))();
  iVar6 = (**(code **)(*piVar7 + 0x24))();
  local_6c = *(float *)(iVar6 + 0x20);
  local_68 = *(float *)(iVar4 + 0x28);
  local_60 = (int *)(local_6c * local_24 + local_40);
  local_5c = local_68 * local_24 + local_3c;
  fVar8 = (float10)FUN_006038ce(local_40,local_28);
  fVar8 = (float10)FUN_004ef93d(0,(float)fVar8);
  local_40 = (float)fVar8;
  fVar8 = (float10)FUN_006038ce(local_3c,local_44);
  fVar8 = (float10)FUN_004ef93d(0,(float)fVar8);
  local_3c = (float)fVar8;
  if (((((float)local_60 < 0.0) || (local_5c < 0.0)) ||
      ((float)local_60 < (float)local_28 == ((float)local_60 == (float)local_28))) ||
     (local_58 < local_44 == (local_58 == local_44))) {
    local_5 = (float)local_60 < 0.0;
    local_6 = local_5c < 0.0;
    if (((bool)local_5) || ((float)local_28 < (float)local_60)) {
      local_15 = '\x01';
    }
    else {
      local_15 = '\0';
    }
    if (((bool)local_6) || ((float)local_28 < local_5c)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    fVar8 = (float10)local_48;
LAB_00872b5b:
    if (local_15 == '\0') {
      if (!bVar1) goto code_r0x00872b69;
    }
    else {
      if (local_5 == '\0') {
        local_1c = local_28;
        fVar8 = (float10)thunk_FUN_004273e3(local_24 -
                                            (local_40 - (float)local_28) *
                                            (local_40 - (float)local_28));
        local_2c = (int *)(float)fVar8;
        fVar8 = (float10)FUN_0056a7c2(local_68);
        fVar8 = fVar8 * (float10)(float)local_2c + (float10)local_3c;
        if (0.0 <= (float)local_28) goto LAB_00872bfb;
        local_5 = '\x01';
      }
      else {
        local_1c = (int *)0x0;
        fVar8 = (float10)thunk_FUN_004273e3(local_24 - local_40 * local_40);
        local_2c = (int *)(float)fVar8;
        fVar8 = (float10)FUN_0056a7c2(local_68);
        fVar8 = fVar8 * (float10)(float)local_2c + (float10)local_3c;
LAB_00872bfb:
        local_5 = '\0';
      }
      if ((local_5 != '\0') || ((float)local_28 < (float)local_1c)) {
        local_15 = '\x01';
      }
      else {
        local_15 = '\0';
      }
    }
    if (bVar1) {
      if (local_6 == '\0') {
        local_48 = local_44;
        fVar8 = (float10)thunk_FUN_004273e3(local_24 - (local_3c - local_44) * (local_3c - local_44)
                                           );
        local_2c = (int *)(float)fVar8;
        fVar8 = (float10)FUN_0056a7c2(local_6c);
        local_1c = (int *)(float)(fVar8 * (float10)(float)local_2c + (float10)local_40);
        if (0.0 <= local_44) goto LAB_00872ca8;
        local_6 = '\x01';
      }
      else {
        local_48 = 0.0;
        fVar8 = (float10)thunk_FUN_004273e3(local_24 - local_3c * local_3c);
        local_2c = (int *)(float)fVar8;
        fVar8 = (float10)FUN_0056a7c2(local_6c);
        local_1c = (int *)(float)(fVar8 * (float10)(float)local_2c + (float10)local_40);
LAB_00872ca8:
        local_6 = '\0';
      }
      fVar8 = (float10)local_48;
      if ((local_6 != '\0') || ((float10)(float)local_28 < fVar8)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    goto LAB_00872b5b;
  }
  iVar4 = FUN_007fec36(0x90);
  if (iVar4 != 0) {
    iVar4 = FUN_007fec36(0x14);
    if (iVar4 != 0) {
      FUN_008b41a7(local_34);
    }
    uVar3 = *(undefined4 *)(local_c + 8);
    local_2c = *(int **)(local_1c[3] + 0x1c);
    uVar12 = 0x42c80000;
    iVar4 = FUN_0084b494(0x42c80000,uVar3);
    iVar6 = iVar4 >> 0x1f;
    uVar13 = FUN_0084ba26(iVar4,iVar6);
    fVar8 = (float10)FUN_00833d09(uVar13);
    fVar9 = (float)fVar8;
    fVar8 = (float10)FUN_00833d09(fVar9);
    FUN_008bf99b((float)local_2c * 1.5,(float)fVar8,fVar9,uVar13,iVar4,iVar6,uVar12,uVar3);
  }
  local_34 = (int *)FUN_00871c4d();
LAB_00872d7a:
  iVar4 = FUN_007fec36(0x10);
  if (iVar4 != 0) {
    FUN_008bf5ca(local_10,0);
  }
  uVar3 = FUN_00871bd7();
  iVar4 = FUN_007fec36(0x80);
  if (iVar4 != 0) {
    uVar13 = *(undefined4 *)(local_c + 8);
    iVar4 = FUN_0084b494(uVar13);
    iVar6 = iVar4 >> 0x1f;
    uVar12 = 0x42c80000;
    fVar8 = (float10)FUN_00833d09(0x42c80000,uVar3,iVar4,iVar6);
    fVar9 = (float)fVar8;
    fVar8 = (float10)FUN_00833d09(fVar9);
    FUN_008b756a(local_10,param_2[2],(float)fVar8,fVar9,uVar12,uVar3,iVar4,iVar6,uVar13);
  }
  uVar3 = FUN_0084edf3();
  (**(code **)(*piVar5 + 0x18))(local_34);
  (**(code **)(*piVar5 + 0x18))(uVar3);
  piVar7 = local_70;
  (**(code **)(*local_70 + 0x18))(local_74);
  (**(code **)(*piVar7 + 0x18))(piVar5);
  iVar4 = FUN_007fec36(0x30);
  if (iVar4 != 0) {
    FUN_008ba51f(local_54,local_30,piVar7,*(undefined4 *)(local_c + 8),1);
  }
  uVar3 = FUN_00859405();
  iVar4 = FUN_007fec36(0x78);
  if (iVar4 != 0) {
    iVar4 = FUN_007fec36(0xc);
    if (iVar4 != 0) {
      FUN_008bf733(0x43480000);
    }
    local_bc[0] = (float)local_28 * 0.5;
    uVar13 = *(undefined4 *)(local_c + 8);
    local_bc[1] = 200.0;
    local_bc[2] = local_44 * 0.5;
    local_80[1] = 200.0;
    uVar11 = 0x43480000;
    local_80[0] = local_bc[0];
    local_80[2] = local_bc[2];
    iVar4 = FUN_0084b494(0x43480000,uVar13);
    iVar6 = iVar4 >> 0x1f;
    uVar12 = FUN_00871b61(iVar4,iVar6);
    fVar8 = (float10)FUN_00833d09(uVar12);
    fVar9 = (float)fVar8;
    fVar8 = (float10)FUN_00833d09(fVar9);
    FUN_008b6107(param_1,local_80,local_bc,(float)fVar8,fVar9,uVar12,iVar4,iVar6,uVar11,uVar13);
  }
  uVar13 = FUN_0084cc09();
  iVar4 = FUN_007fec36(0x30);
  if (iVar4 != 0) {
    FUN_008ba51f(local_50,uVar3,uVar13,*(undefined4 *)(local_c + 8),1);
  }
  uVar3 = FUN_00859405();
  iVar4 = FUN_007fec36(0x28);
  if (iVar4 != 0) {
    FUN_008b8041(local_4c,uVar3,*(undefined4 *)(local_c + 8));
  }
  uVar3 = FUN_0084f513();
  iVar4 = FUN_007fec36(0x20);
  if (iVar4 != 0) {
    FUN_008ba260(0);
  }
  uVar13 = FUN_00854d1a();
  piVar5 = local_20;
LAB_008735b2:
  (**(code **)(*piVar5 + 0x18))(uVar3);
  (**(code **)(*piVar5 + 0x18))(uVar13);
  return piVar5;
code_r0x00872b69:
  local_58 = (float)fVar8;
  local_60 = local_1c;
  local_5c = 100.0;
  iVar4 = (**(code **)(*piVar7 + 0x24))();
  local_c8 = *(undefined4 *)(iVar4 + 0x20);
  uStack_c4 = *(undefined4 *)(iVar4 + 0x24);
  uStack_c0 = *(undefined4 *)(iVar4 + 0x28);
  iVar4 = FUN_007fec36(0x90);
  if (iVar4 != 0) {
    iVar4 = FUN_007fec36(0x14);
    if (iVar4 != 0) {
      FUN_008b41a7(local_34);
    }
    uVar3 = *(undefined4 *)(local_c + 8);
    uVar12 = 0x42c80000;
    iVar4 = FUN_0084b494(0x42c80000,uVar3);
    iVar6 = iVar4 >> 0x1f;
    uVar13 = FUN_0084ba26(iVar4,iVar6);
    puVar10 = &local_c8;
    fVar8 = (float10)FUN_00833d09(puVar10,uVar13);
    fVar9 = (float)fVar8;
    fVar8 = (float10)FUN_00833d09(fVar9);
    FUN_008bf8c3(&local_60,(float)fVar8,fVar9,puVar10,uVar13,iVar4,iVar6,uVar12,uVar3);
  }
  local_34 = (int *)FUN_00871c4d();
  piVar5 = local_64;
  goto LAB_00872d7a;
}


