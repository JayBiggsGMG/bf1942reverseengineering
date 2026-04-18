// Function: FUN_0077fc00
// Address: 0077fc00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_0077fc00(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,float param_5,
            float param_6,float param_7,float param_8,undefined4 param_9)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_6;
  param_1[5] = param_7;
  param_1[6] = param_8;
  param_1[0x10] = 0;
  param_1[0x23] = param_9;
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    FUN_007b4f90(param_1[1],param_1[2]);
  }
  uVar4 = FUN_00727470();
  param_1[0x11] = uVar4;
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    FUN_007b4f90(param_1[1],param_1[2]);
  }
  uVar4 = FUN_00727470();
  param_1[0x12] = uVar4;
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    FUN_007b4f90(param_1[1],param_1[2]);
  }
  uVar4 = FUN_00727470();
  param_1[0x13] = uVar4;
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    FUN_007b4f90(param_1[1],param_1[2]);
  }
  uVar4 = FUN_00727470();
  param_1[0x14] = uVar4;
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    FUN_007b4f90(param_1[1],param_1[2]);
  }
  uVar4 = FUN_00727470();
  param_1[0x15] = uVar4;
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    FUN_007b4f90(param_1[1],param_1[2]);
  }
  uVar4 = FUN_00727470();
  param_1[0x16] = uVar4;
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    FUN_007b4f90(param_1[1],param_1[2]);
  }
  uVar4 = FUN_00727470();
  param_1[0x17] = uVar4;
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    FUN_007b4f90(param_1[1],param_1[2]);
  }
  uVar4 = FUN_00727470();
  param_1[0x18] = uVar4;
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    FUN_007b4f90(param_1[1],param_1[2]);
  }
  uVar4 = FUN_00727470();
  param_1[0x19] = uVar4;
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    FUN_007b4f90(param_1[1],param_1[2]);
  }
  uVar4 = FUN_00727470();
  param_1[0x1a] = uVar4;
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    FUN_007b4f90(param_1[1],param_1[2]);
  }
  uVar4 = FUN_00727470();
  param_1[0x1b] = uVar4;
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    FUN_007b4f90(param_1[1],param_1[2]);
  }
  uVar4 = FUN_00727470();
  param_1[0x1c] = uVar4;
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    FUN_007b4f90(param_1[1],param_1[2]);
  }
  uVar4 = FUN_00727470();
  iVar6 = param_1[2] * param_1[1];
  param_1[0x1d] = uVar4;
  iVar3 = FUN_0045baf0(iVar6 * 0x28);
  if ((iVar3 != 0) && (-1 < iVar6 + -1)) {
    do {
      FUN_007b4fc0();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  uVar4 = FUN_00727470();
  iVar6 = param_1[2] * param_1[1];
  param_1[0x1e] = uVar4;
  iVar3 = FUN_0045baf0(iVar6 * 0x28);
  if ((iVar3 != 0) && (-1 < iVar6 + -1)) {
    do {
      FUN_007b4fc0();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  uVar4 = FUN_00727470();
  param_1[0x1f] = uVar4;
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    FUN_007b4f90(param_1[1],param_1[2]);
  }
  uVar4 = FUN_00727470();
  param_1[0x20] = uVar4;
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    FUN_007b4f90(param_1[1],param_1[2]);
  }
  uVar4 = FUN_00727470();
  fVar1 = (param_7 - param_5) / (float)param_3;
  param_1[0x21] = uVar4;
  param_1[7] = fVar1;
  fVar2 = (param_8 - param_6) / (float)param_4;
  param_1[8] = fVar2;
  fVar1 = fVar1 * _DAT_008c4220;
  fVar2 = fVar2 * _DAT_008c4220;
  param_1[10] = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
  iVar3 = FUN_0045baf0(0x20);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
  }
  puVar5 = (undefined4 *)FUN_00727470();
  param_1[0x22] = puVar5;
  *puVar5 = 0;
  FUN_0045baf0(0xc0);
  uVar4 = FUN_00727470();
  param_1[0xb] = uVar4;
  FUN_0045baf0(0xc0);
  uVar4 = FUN_00727470();
  param_1[0xc] = uVar4;
  FUN_0045baf0(0xc0);
  uVar4 = FUN_00727470();
  param_1[0xd] = uVar4;
  FUN_0045baf0(0xc0);
  uVar4 = FUN_00727470();
  param_1[0xe] = uVar4;
  FUN_0077f060(param_1[0xb],param_1[0xd]);
  FUN_0077f060(param_1[0xc],param_1[0xe]);
  iVar3 = 0;
  if (0 < (int)param_1[1]) {
    do {
      iVar6 = 0;
      if (0 < (int)param_1[2]) {
        do {
          *(undefined4 *)
           (((int *)param_1[param_1[0x10] + 0x11])[2] +
           (*(int *)param_1[param_1[0x10] + 0x11] * iVar6 + iVar3) * 4) = 0;
          *(undefined4 *)
           (((int *)param_1[param_1[0x10] + 0x13])[2] +
           (*(int *)param_1[param_1[0x10] + 0x13] * iVar6 + iVar3) * 4) = 0;
          *(undefined4 *)
           (((int *)param_1[param_1[0x10] + 0x15])[2] +
           (*(int *)param_1[param_1[0x10] + 0x15] * iVar6 + iVar3) * 4) = 0;
          *(undefined4 *)
           (((int *)param_1[param_1[0x10] + 0x17])[2] +
           (*(int *)param_1[param_1[0x10] + 0x17] * iVar6 + iVar3) * 4) = 0;
          *(undefined4 *)
           (((int *)param_1[param_1[0x10] + 0x19])[2] +
           (*(int *)param_1[param_1[0x10] + 0x19] * iVar6 + iVar3) * 4) = 0;
          *(undefined4 *)
           (((int *)param_1[param_1[0x10] + 0x1c])[2] +
           (*(int *)param_1[param_1[0x10] + 0x1c] * iVar6 + iVar3) * 4) = 2;
          *(undefined4 *)
           (((int *)param_1[param_1[0x10] + 0x20])[2] +
           (*(int *)param_1[param_1[0x10] + 0x20] * iVar6 + iVar3) * 4) = 0x3f800000;
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)param_1[2]);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[1]);
  }
  if (param_1[0x23] == 0) {
    param_1[0x23] = DAT_00a8ad70;
  }
  return param_1;
}


