/*
 * Program: BF1942_r.exe
 * Function: FUN_0087d01e
 * Entry: 0087d01e
 * Naming: address-based
 */


void FUN_0087d01e(undefined4 param_1,int param_2,int param_3,float param_4,float param_5,
                 float param_6,float param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *in_ECX;
  int iVar6;
  float10 fVar7;
  
  in_ECX[0x10] = 0;
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[3] = param_4;
  in_ECX[4] = param_5;
  in_ECX[5] = param_6;
  in_ECX[6] = param_7;
  in_ECX[0x23] = param_8;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    FUN_008c1454(in_ECX[1],in_ECX[2]);
  }
  uVar2 = FUN_0087bf55();
  in_ECX[0x11] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    FUN_008c1454(in_ECX[1],in_ECX[2]);
  }
  uVar2 = FUN_0087bf55();
  in_ECX[0x12] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    FUN_008c1454(in_ECX[1],in_ECX[2]);
  }
  uVar2 = FUN_0087bf55();
  in_ECX[0x13] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    FUN_008c1454(in_ECX[1],in_ECX[2]);
  }
  uVar2 = FUN_0087bf55();
  in_ECX[0x14] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    FUN_008c1454(in_ECX[1],in_ECX[2]);
  }
  uVar2 = FUN_0087bf55();
  in_ECX[0x15] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    FUN_008c1454(in_ECX[1],in_ECX[2]);
  }
  uVar2 = FUN_0087bf55();
  in_ECX[0x16] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    FUN_008c1454(in_ECX[1],in_ECX[2]);
  }
  uVar2 = FUN_0087bf55();
  in_ECX[0x17] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    FUN_008c1454(in_ECX[1],in_ECX[2]);
  }
  uVar2 = FUN_0087bf55();
  in_ECX[0x18] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    FUN_008c1454(in_ECX[1],in_ECX[2]);
  }
  uVar2 = FUN_0087bf55();
  in_ECX[0x19] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    FUN_008c1454(in_ECX[1],in_ECX[2]);
  }
  uVar2 = FUN_0087bf55();
  in_ECX[0x1a] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    FUN_008c1454(in_ECX[1],in_ECX[2]);
  }
  uVar2 = FUN_0087bf55();
  in_ECX[0x1b] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    FUN_008c1cba(in_ECX[1],in_ECX[2]);
  }
  uVar2 = FUN_0087bfcb();
  in_ECX[0x1c] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    FUN_008c1cba(in_ECX[1],in_ECX[2]);
  }
  uVar2 = FUN_0087bfcb();
  iVar1 = in_ECX[2];
  iVar5 = in_ECX[1];
  in_ECX[0x1d] = uVar2;
  pvVar3 = (void *)thunk_FUN_00494ed3(iVar1 * iVar5 * 0x28);
  if (pvVar3 != (void *)0x0) {
    _vector_constructor_iterator_(pvVar3,0x28,iVar1 * iVar5,FUN_008c1d30);
  }
  uVar2 = FUN_0087c041();
  iVar1 = in_ECX[2];
  iVar5 = in_ECX[1];
  in_ECX[0x1e] = uVar2;
  pvVar3 = (void *)thunk_FUN_00494ed3(iVar1 * iVar5 * 0x28);
  if (pvVar3 != (void *)0x0) {
    _vector_constructor_iterator_(pvVar3,0x28,iVar1 * iVar5,FUN_008c1d30);
  }
  uVar2 = FUN_0087c041();
  in_ECX[0x1f] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    FUN_008c1454(in_ECX[1],in_ECX[2]);
  }
  uVar2 = FUN_0087bf55();
  in_ECX[0x20] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    FUN_008c1454(in_ECX[1],in_ECX[2]);
  }
  uVar2 = FUN_0087bf55();
  in_ECX[0x21] = uVar2;
  in_ECX[7] = (param_6 - param_4) / (float)param_2;
  in_ECX[8] = (param_7 - param_5) / (float)param_3;
  fVar7 = (float10)FUN_005ae6e8();
  in_ECX[10] = (float)fVar7;
  iVar1 = thunk_FUN_00494e6c(0x20);
  if (iVar1 != 0) {
    FUN_004daa00(0);
  }
  puVar4 = (undefined4 *)FUN_0087c0b7();
  in_ECX[0x22] = puVar4;
  *puVar4 = 0;
  thunk_FUN_00494ed3(0xc0);
  uVar2 = FUN_007f6940();
  in_ECX[0xb] = uVar2;
  thunk_FUN_00494ed3(0xc0);
  uVar2 = FUN_007f6940();
  in_ECX[0xc] = uVar2;
  thunk_FUN_00494ed3(0xc0);
  uVar2 = FUN_007f6940();
  in_ECX[0xd] = uVar2;
  thunk_FUN_00494ed3(0xc0);
  uVar2 = FUN_007f6940();
  in_ECX[0xe] = uVar2;
  FUN_0087be90(in_ECX[0xb],in_ECX[0xd]);
  FUN_0087be90(in_ECX[0xc],in_ECX[0xe]);
  iVar1 = 0;
  if (0 < (int)in_ECX[1]) {
    do {
      iVar5 = 0;
      if (0 < (int)in_ECX[2]) {
        do {
          *(undefined4 *)
           (((int *)in_ECX[in_ECX[0x10] + 0x11])[2] +
           (*(int *)in_ECX[in_ECX[0x10] + 0x11] * iVar5 + iVar1) * 4) = 0;
          *(undefined4 *)
           (((int *)in_ECX[in_ECX[0x10] + 0x13])[2] +
           (*(int *)in_ECX[in_ECX[0x10] + 0x13] * iVar5 + iVar1) * 4) = 0;
          *(undefined4 *)
           (((int *)in_ECX[in_ECX[0x10] + 0x15])[2] +
           (*(int *)in_ECX[in_ECX[0x10] + 0x15] * iVar5 + iVar1) * 4) = 0;
          *(undefined4 *)
           (((int *)in_ECX[in_ECX[0x10] + 0x17])[2] +
           (*(int *)in_ECX[in_ECX[0x10] + 0x17] * iVar5 + iVar1) * 4) = 0;
          *(undefined4 *)
           (((int *)in_ECX[in_ECX[0x10] + 0x19])[2] +
           (*(int *)in_ECX[in_ECX[0x10] + 0x19] * iVar5 + iVar1) * 4) = 0;
          *(undefined4 *)
           (((int *)in_ECX[in_ECX[0x10] + 0x1c])[2] +
           (*(int *)in_ECX[in_ECX[0x10] + 0x1c] * iVar5 + iVar1) * 4) = 2;
          iVar6 = *(int *)in_ECX[in_ECX[0x10] + 0x20] * iVar5;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(((int *)in_ECX[in_ECX[0x10] + 0x20])[2] + (iVar6 + iVar1) * 4) =
               0x3f800000;
        } while (iVar5 < (int)in_ECX[2]);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)in_ECX[1]);
  }
  if (in_ECX[0x23] == 0) {
    in_ECX[0x23] = DAT_00d36000;
  }
  return;
}


