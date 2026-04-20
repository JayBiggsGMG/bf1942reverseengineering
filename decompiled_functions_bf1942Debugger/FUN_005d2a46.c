/*
 * Program: BF1942_r.exe
 * Function: FUN_005d2a46
 * Entry: 005d2a46
 * Naming: address-based
 */


void FUN_005d2a46(int param_1,undefined4 param_2,char param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  float10 fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  uint local_8;
  
  uVar4 = FUN_00603842();
  *(undefined4 *)(in_ECX + 0x30) = uVar4;
  uVar8 = 0;
  local_8 = 0;
  local_c = *(int *)(*(int *)(in_ECX + 0x3c) + 0x4c);
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    *(undefined1 *)(in_ECX + 0x1d) = 0;
    param_3 = '\x01';
  }
  iVar5 = (**(code **)(**(int **)(in_ECX + 8) + 0x20))();
  if (iVar5 == 3) {
    param_3 = '\x01';
  }
  if (param_3 != '\0') {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x24) == 0) {
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 1;
  }
  else {
    if (*(int *)(in_ECX + 0x24) == 0x10) {
      *(uint *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1U & 0xf;
      *(undefined4 *)(in_ECX + 0x24) = 0xf;
    }
    uVar3 = *(uint *)(in_ECX + 0x28);
    uVar8 = uVar3 + 1 & 0xf;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    *(uint *)(in_ECX + 0x28) = uVar8;
    if (uVar3 != uVar8) {
      memcpy((void *)(uVar8 * 0x2c + *(int *)(in_ECX + 0x50)),
             (void *)(uVar3 * 0x2c + *(int *)(in_ECX + 0x50)),0x2c);
    }
  }
  iVar5 = uVar8 * 0x2c;
  *(undefined4 *)(iVar5 + *(int *)(in_ECX + 0x50)) = param_2;
  local_10 = iVar5;
  FUN_006034c9(&local_8,7);
  if ((local_8 & 1) != 0) {
    iVar7 = *(int *)(in_ECX + 0x50);
    fVar9 = (float10)FUN_006045fc(0x10,0x43340000);
    *(float *)(iVar5 + 0x10 + iVar7) = (float)fVar9;
  }
  if ((local_8 & 2) != 0) {
    iVar7 = *(int *)(in_ECX + 0x50);
    fVar9 = (float10)FUN_006045fc(0x10,0x43340000);
    *(float *)(iVar5 + 0x14 + iVar7) = (float)fVar9;
  }
  if ((local_8 & 4) != 0) {
    iVar7 = *(int *)(in_ECX + 0x50);
    fVar9 = (float10)FUN_006045fc(0x10,0x43340000);
    *(float *)(iVar5 + 0x18 + iVar7) = (float)fVar9;
  }
  if ((local_8 & 8) != 0) {
    iVar7 = *(int *)(in_ECX + 0x50);
    fVar9 = (float10)thunk_FUN_004273cc(*(undefined4 *)(local_c + 0x224));
    fVar9 = (float10)FUN_006045fc(0x10,(float)(fVar9 * (float10)16.0));
    *(float *)(iVar5 + 4 + iVar7) = (float)fVar9;
  }
  if ((local_8 & 0x10) != 0) {
    iVar7 = *(int *)(in_ECX + 0x50);
    fVar9 = (float10)thunk_FUN_004273cc(*(undefined4 *)(local_c + 0x228));
    fVar9 = (float10)FUN_006045fc(0x10,(float)(fVar9 * (float10)16.0));
    *(float *)(iVar5 + 8 + iVar7) = (float)fVar9;
  }
  if ((local_8 & 0x20) != 0) {
    iVar7 = *(int *)(in_ECX + 0x50);
    fVar9 = (float10)thunk_FUN_004273cc(*(undefined4 *)(local_c + 0x22c));
    fVar9 = (float10)FUN_006045fc(0x10,(float)(fVar9 * (float10)16.0));
    *(float *)(iVar5 + 0xc + iVar7) = (float)fVar9;
  }
  if ((local_8 & 0x40) != 0) {
    fVar9 = (float10)FUN_006045fc(0x10,0x42240000);
    *(float *)(iVar5 + 0x1c + *(int *)(in_ECX + 0x50)) = (float)fVar9;
  }
  pfVar1 = (float *)(iVar5 + 0x10 + *(int *)(in_ECX + 0x50));
  fVar9 = (float10)FUN_005d2534(*pfVar1,0x3a83126f);
  *pfVar1 = (float)fVar9;
  pfVar1 = (float *)(iVar5 + 0x14 + *(int *)(in_ECX + 0x50));
  fVar9 = (float10)FUN_005d2534(*pfVar1,0x3a83126f);
  *pfVar1 = (float)fVar9;
  pfVar1 = (float *)(iVar5 + 0x18 + *(int *)(in_ECX + 0x50));
  fVar9 = (float10)FUN_005d2534(*pfVar1,0x3a83126f);
  *pfVar1 = (float)fVar9;
  pfVar1 = (float *)(iVar5 + 4 + *(int *)(in_ECX + 0x50));
  fVar9 = (float10)FUN_005d2534(*pfVar1,0x3a83126f);
  *pfVar1 = (float)fVar9;
  pfVar1 = (float *)(iVar5 + 8 + *(int *)(in_ECX + 0x50));
  fVar9 = (float10)FUN_005d2534(*pfVar1,0x3a83126f);
  *pfVar1 = (float)fVar9;
  pfVar1 = (float *)(iVar5 + 0xc + *(int *)(in_ECX + 0x50));
  fVar9 = (float10)FUN_005d2534(*pfVar1,0x3a83126f);
  *pfVar1 = (float)fVar9;
  fVar9 = (float10)FUN_005d2534(*(undefined4 *)(iVar5 + 0x1c + *(int *)(in_ECX + 0x50)),0x3a83126f);
  *(float *)(iVar5 + 0x1c + *(int *)(in_ECX + 0x50)) = (float)fVar9;
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar7 = FUN_00603842();
    DAT_00c4ca50 = DAT_00c4ca50 + (iVar7 - *(int *)(in_ECX + 0x30));
    if (param_3 != '\0') {
      iVar7 = *(int *)(in_ECX + 0x3c);
      puVar2 = (undefined4 *)(iVar5 + 4 + *(int *)(in_ECX + 0x50));
      *(undefined4 *)(iVar7 + 0x128) = *puVar2;
      *(undefined4 *)(iVar7 + 300) = puVar2[1];
      *(undefined4 *)(iVar7 + 0x130) = puVar2[2];
      iVar5 = *(int *)(in_ECX + 0x3c);
      puVar2 = (undefined4 *)(local_10 + 0x10 + *(int *)(in_ECX + 0x50));
      *(undefined4 *)(iVar5 + 0x11c) = *puVar2;
      *(undefined4 *)(iVar5 + 0x120) = puVar2[1];
      *(undefined4 *)(iVar5 + 0x124) = puVar2[2];
      iVar5 = *(int *)(in_ECX + 0x3c);
      puVar2 = (undefined4 *)(local_10 + 0x20 + *(int *)(in_ECX + 0x50));
      *(undefined4 *)(iVar5 + 0x14c) = *puVar2;
      *(undefined4 *)(iVar5 + 0x150) = puVar2[1];
      *(undefined4 *)(iVar5 + 0x154) = puVar2[2];
      if ((local_8 & 0x40) != 0) {
        *(undefined4 *)(*(int *)(in_ECX + 0x3c) + 0x144) =
             *(undefined4 *)(local_10 + 0x1c + *(int *)(in_ECX + 0x50));
      }
      FUN_005fe888();
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\WorldObjTemplNetwork\\RotationalBundleNetworkable.cpp");
    iVar5 = FUN_006018db(4,local_2c,0x156,local_48);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_64,"error reading data");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return;
}


