// Function: FUN_0064aab0
// Address: 0064aab0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_0064aab0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  float local_8;
  float local_4;
  
  param_1[2] = &PTR_LAB_00905474;
  param_1[3] = &PTR_LAB_008c418c;
  *param_1 = &PTR_FUN_009181a8;
  param_1[2] = &PTR_LAB_00918194;
  param_1[3] = &PTR_LAB_00918184;
  param_1[4] = 1;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[6] = iVar1;
  param_1[7] = 0;
  puVar2 = param_1 + 10;
  iVar1 = 4;
  do {
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2 = puVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 1;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x29) = 1;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x32));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x39));
  param_1[0x40] = 1;
  *(undefined1 *)(param_1 + 0x43) = 0;
  param_1[0x41] = 0x461c4000;
  param_1[0x42] = 0x461c4000;
  param_1[0x46] = 8;
  param_1[0x44] = 0x80;
  param_1[0x45] = 0x80;
  param_1[0x47] = 0x3f800000;
  param_1[0x48] = 0x3f800000;
  param_1[0x49] = 0x3f800000;
  param_1[0x4a] = 0x3f800000;
  param_1[0x4b] = 0x3f800000;
  param_1[0x4c] = 0x3f800000;
  param_1[0x4d] = 0x3f800000;
  param_1[0x4e] = 0x3f800000;
  param_1[0x4f] = 0x3f800000;
  param_1[0x50] = 0x3e99999a;
  param_1[0x51] = 0x3e99999a;
  param_1[0x52] = 0x3e99999a;
  param_1[0x55] = 0;
  param_1[0x53] = 0x3e4ccccd;
  param_1[0x54] = 0x3e4ccccd;
  param_1[0x56] = 0x41200000;
  param_1[0x57] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x58) = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  *(undefined1 *)((int)param_1 + 0x175) = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  uVar3 = FUN_004f56f0();
  fVar4 = (float10)(((int)(uVar3 | 0x80) >> 7) + 1) * (float10)_DAT_008ea534 *
          (float10)_DAT_00918154;
  fVar4 = fVar4 + fVar4;
  if (fVar4 <= (float10)_DAT_008c4fb4) {
    fVar5 = fVar4;
    if (fVar4 < (float10)_DAT_008c4fb0) {
      fVar5 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar5 = (float10)_DAT_008c4fb4;
  }
  fVar5 = (float10)fsin(fVar5);
  local_4 = (float)fVar5;
  if ((float)fVar4 <= _DAT_008c4fb4) {
    if ((float)fVar4 < _DAT_008c4fb0) {
      fVar4 = (float10)_DAT_008c4fb0;
    }
  }
  else {
    fVar4 = (float10)_DAT_008c4fb4;
  }
  fVar4 = (float10)fcos(fVar4);
  local_8 = (float)fVar4;
  iVar1 = FUN_0045baf0(0x38);
  if (iVar1 != 0) {
    pfVar8 = &local_8;
    uVar7 = 0x3e4ccccd;
    uVar6 = 0x3f800000;
    uVar3 = FUN_004f56f0(0x3f800000,0x3e4ccccd,pfVar8);
    uVar6 = FUN_0067bd60(0,0x41200000,0x40200000,0x3f800000,0,
                         (float)(((int)(uVar3 | 0x80) >> 7) + 1) * _DAT_00918180,uVar6,uVar7,pfVar8)
    ;
    param_1[0x5c] = uVar6;
    return param_1;
  }
  param_1[0x5c] = 0;
  return param_1;
}


