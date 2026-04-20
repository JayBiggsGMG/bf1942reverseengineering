/*
 * Program: BF1942_r.exe
 * Function: FUN_008fa0a3
 * Entry: 008fa0a3
 * Naming: address-based
 */


undefined4 FUN_008fa0a3(float param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined **local_c;
  
  uVar6 = param_1;
  piVar1 = (int *)(in_ECX + 4);
  if (*(int *)(in_ECX + 0xc) != *piVar1) {
    if (*piVar1 != 0) {
      if (*(int *)(in_ECX + 0x10) != 0) {
        if (*(float *)(in_ECX + 0x30) < -1.0) {
          local_1c = 0;
          local_18 = 0;
          local_14 = 0;
          local_20 = 0x12;
          local_10 = 0;
          FUN_008f986e(&local_20);
          FUN_00909634(param_1,in_ECX + 0x10,param_3,in_ECX + 0x14);
        }
        if (*(float *)(in_ECX + 0x30) < 0.0) {
          FUN_008ff2b5(param_1,"onPreHide cleanup\r\n");
          local_1c = 0;
          local_18 = 0;
          local_14 = 0;
          local_10 = 0;
          local_20 = 0xf;
          FUN_008f986e(&local_20);
          FUN_00909634(param_1,in_ECX + 0x10,param_3,in_ECX + 0x14);
        }
        if (*(float *)(in_ECX + 0x30) < 1.0) {
          local_1c = 0;
          local_18 = 0;
          local_14 = 0;
          local_20 = 0x10;
          local_10 = 0;
          FUN_008f986e(&local_20);
          FUN_00909634(param_1,in_ECX + 0x10,param_3,in_ECX + 0x14);
        }
        FUN_00909622(0);
        local_c = &PTR_FUN_00bbab1c;
        FUN_00909634(param_1,in_ECX + 0x10,param_3,in_ECX + 0x1c);
      }
      if (*(float *)(in_ECX + 0x24) < -1.0) {
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_20 = 0x11;
        local_10 = 0;
        FUN_008f986e(&local_20);
        FUN_00909634(param_1,piVar1,param_3,in_ECX + 0x14);
      }
      if (*(float *)(in_ECX + 0x24) < 0.0) {
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_20 = 0xd;
        local_10 = 0;
        FUN_008f986e(&local_20);
        FUN_00909634(param_1,piVar1,param_3,in_ECX + 0x14);
      }
      if (*(float *)(in_ECX + 0x24) < 1.0) {
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_20 = 0xe;
        local_10 = 0;
        FUN_008f986e(&local_20);
        FUN_00909634(param_1,piVar1,param_3,in_ECX + 0x14);
      }
      *(int *)(in_ECX + 0x10) = *piVar1;
      *(undefined4 *)(in_ECX + 0x30) = 0xc0000000;
      FUN_0090842e(in_ECX + 0x14);
      *(undefined4 *)(in_ECX + 0x1c) = 0x3f800000;
    }
    if (*(int *)(in_ECX + 0xc) == 0) {
      *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
    }
    else {
      *(undefined4 *)(in_ECX + 0x24) = 0xc0000000;
    }
    FUN_007272b6(0x3f800000);
    *piVar1 = *(int *)(in_ECX + 0xc);
  }
  if (*(float *)(in_ECX + 0x30) < 1.0) {
    fVar2 = *(float *)(in_ECX + 0x30);
    if (fVar2 < 0.0) {
      if (*(float *)(in_ECX + 0x30) < -1.0) {
        FUN_00909622(0);
        local_c = &PTR_FUN_00bbab28;
        FUN_00909634(param_1,in_ECX + 0x10,param_3,in_ECX + 0x1c);
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        *(undefined4 *)(in_ECX + 0x30) = 0xbf800000;
        local_10 = 0;
        local_20 = 0x12;
        FUN_008f986e(&local_20);
        FUN_00909634(param_1,in_ECX + 0x10,param_3,in_ECX + 0x14);
      }
      if (*(float *)(in_ECX + 0x34) == 0.0) {
        *(undefined4 *)(in_ECX + 0x30) = 0;
        param_1 = 0.0;
      }
      else {
        *(float *)(in_ECX + 0x30) = param_4 * *(float *)(in_ECX + 0x34) + *(float *)(in_ECX + 0x30);
        param_1 = fVar2;
      }
      fVar2 = param_1;
      if (0.0 <= *(float *)(in_ECX + 0x30)) {
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_20 = 0xf;
        local_10 = 0;
        FUN_008f986e(&local_20);
        FUN_00909634(uVar6,in_ECX + 0x10,param_3,in_ECX + 0x14);
      }
    }
    param_1 = fVar2;
    if (0.0 <= param_1) {
      if (*(float *)(in_ECX + 0x38) == 0.0) {
        fVar2 = 1.0;
      }
      else {
        fVar2 = param_4 * *(float *)(in_ECX + 0x38) + *(float *)(in_ECX + 0x30);
      }
      *(float *)(in_ECX + 0x30) = fVar2;
      if (1.0 <= *(float *)(in_ECX + 0x30)) {
        FUN_00909622(0);
        local_c = &PTR_FUN_00bbab1c;
        FUN_00909634(uVar6,in_ECX + 0x10,param_3,in_ECX + 0x1c);
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_20 = 0x10;
        local_10 = 0;
        FUN_008f986e(&local_20);
        FUN_00909634(uVar6,in_ECX + 0x10,param_3,in_ECX + 0x14);
        *(undefined4 *)(in_ECX + 0x10) = 0;
      }
    }
  }
  if (*(float *)(in_ECX + 0x24) < 1.0) {
    param_1 = *(float *)(in_ECX + 0x24);
    if (param_1 < 0.0) {
      if (*(float *)(in_ECX + 0x24) < -1.0) {
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        *(undefined4 *)(in_ECX + 0x24) = 0xbf800000;
        local_20 = 0x11;
        local_10 = 0;
        FUN_008f986e(&local_20);
        FUN_00909634(uVar6,piVar1,param_3,in_ECX + 0x14);
      }
      if (*(float *)(in_ECX + 0x28) == 0.0) {
        *(undefined4 *)(in_ECX + 0x24) = 0;
        param_1 = 0.0;
      }
      else {
        *(float *)(in_ECX + 0x24) = param_4 * *(float *)(in_ECX + 0x28) + *(float *)(in_ECX + 0x24);
      }
      if (0.0 <= *(float *)(in_ECX + 0x24)) {
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_20 = 0xd;
        local_10 = 0;
        FUN_008f986e(&local_20);
        FUN_00909634(uVar6,piVar1,param_3,in_ECX + 0x14);
      }
    }
    if (0.0 <= param_1) {
      if (*(float *)(in_ECX + 0x2c) == 0.0) {
        fVar2 = 1.0;
      }
      else {
        fVar2 = param_4 * *(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x24);
      }
      *(float *)(in_ECX + 0x24) = fVar2;
      if (1.0 <= *(float *)(in_ECX + 0x24)) {
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_20 = 0xe;
        local_10 = 0;
        FUN_008f986e(&local_20);
        FUN_00909634(uVar6,piVar1,param_3,in_ECX + 0x14);
      }
    }
  }
  uVar4 = FUN_008eadbd();
  uVar5 = FUN_008eada8(uVar4);
  FUN_00908463(uVar6,in_ECX,*piVar1,param_3,param_4,uVar5,uVar4);
  if (*(int *)(in_ECX + 0x10) == 0) {
LAB_008fa693:
    if ((int *)*piVar1 != (int *)0x0) {
      cVar3 = (**(code **)(*(int *)*piVar1 + 0x58))(uVar6,in_ECX + 0x14,param_3,param_4);
      if (cVar3 == '\0') goto LAB_008fa6b2;
    }
    uVar6 = 1;
  }
  else {
    uVar4 = FUN_008eadbd();
    FUN_00908463(uVar6,*(undefined4 *)(in_ECX + 0x10),*piVar1,param_3,param_4,0,uVar4);
    cVar3 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x58))(uVar6,in_ECX + 0x1c,param_3,param_4);
    if (cVar3 != '\0') goto LAB_008fa693;
LAB_008fa6b2:
    uVar6 = 0;
  }
  return uVar6;
}


