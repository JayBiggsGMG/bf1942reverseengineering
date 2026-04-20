/*
 * Program: BF1942_r.exe
 * Function: FUN_005d8f68
 * Entry: 005d8f68
 * Naming: address-based
 */


void FUN_005d8f68(int param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  undefined4 *puVar8;
  int in_ECX;
  uint uVar9;
  int *piVar10;
  float10 fVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  int local_20;
  undefined1 local_1c [12];
  int local_10;
  float local_c;
  uint local_8;
  
  uVar9 = 0;
  local_8 = 0;
  uVar3 = FUN_00603842();
  *(undefined4 *)(in_ECX + 0x30) = uVar3;
  iVar6 = *(int *)(*(int *)(in_ECX + 0x3c) + 0x4c);
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    *(undefined1 *)(in_ECX + 0x1d) = 0;
    param_3 = '\x01';
  }
  local_10 = iVar6;
  iVar4 = (**(code **)(**(int **)(in_ECX + 8) + 0x20))();
  if (iVar4 == 3) {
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
    uVar1 = *(uint *)(in_ECX + 0x28);
    uVar9 = uVar1 + 1 & 0xf;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    *(uint *)(in_ECX + 0x28) = uVar9;
    if (uVar1 != uVar9) {
      memcpy((void *)(*(int *)(in_ECX + 0x54) + uVar9 * 0x28),
             (void *)(*(int *)(in_ECX + 0x54) + uVar1 * 0x28),0x28);
    }
  }
  iVar4 = uVar9 * 0x28;
  *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x54)) = param_2;
  local_20 = iVar4;
  iVar5 = (**(code **)(**(int **)(in_ECX + 0x3c) + 0x24))(0xc422,0xc422);
  if (iVar5 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"Engine\\WorldObjTemplNetwork\\EngineNetworkable.cpp");
    iVar6 = FUN_006018db(4,local_58,0x13d,local_3c);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_74,"An engine must hava a physics Engine");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    iVar6 = local_10;
  }
  FUN_006034c9(&local_8,10);
  if ((local_8 & 1) != 0) {
    uVar2 = FUN_00603ada();
    *(undefined1 *)(iVar4 + 4 + *(int *)(in_ECX + 0x54)) = uVar2;
  }
  if ((local_8 & 2) != 0) {
    uVar2 = FUN_00603ada();
    *(undefined1 *)(iVar4 + 5 + *(int *)(in_ECX + 0x54)) = uVar2;
  }
  if ((local_8 & 4) != 0) {
    uVar2 = FUN_00603ada();
    *(undefined1 *)(iVar4 + 6 + *(int *)(in_ECX + 0x54)) = uVar2;
  }
  if ((local_8 & 8) != 0) {
    uVar3 = FUN_005f03e5();
    uVar3 = FUN_006039b3(0,uVar3);
    *(undefined4 *)(iVar4 + 8 + *(int *)(in_ECX + 0x54)) = uVar3;
  }
  uVar3 = *(undefined4 *)(iVar6 + 0x208);
  piVar10 = (int *)(iVar6 + 0x260);
  iVar6 = (**(code **)(*piVar10 + 0x14))(local_1c);
  fVar11 = (float10)thunk_FUN_004273cc(*(undefined4 *)(iVar6 + 8));
  local_c = (float)fVar11;
  fVar11 = (float10)thunk_FUN_004273cc(uVar3);
  fVar11 = (float10)FUN_004ef93d(local_c,(float)fVar11);
  if ((local_8 & 0x10) != 0) {
    fVar11 = (float10)FUN_006045fc(0x10,(float)(fVar11 * (float10)1.25));
    *(float *)(iVar4 + 0x18 + *(int *)(in_ECX + 0x54)) = (float)fVar11;
  }
  uVar3 = *(undefined4 *)(local_10 + 0x200);
  puVar8 = (undefined4 *)(**(code **)(*piVar10 + 0x14))(local_1c);
  fVar11 = (float10)thunk_FUN_004273cc(*puVar8);
  local_c = (float)fVar11;
  fVar11 = (float10)thunk_FUN_004273cc(uVar3);
  fVar11 = (float10)FUN_004ef93d(local_c,(float)fVar11);
  if ((local_8 & 0x20) != 0) {
    fVar11 = (float10)FUN_006045fc(0x10,(float)(fVar11 * (float10)1.25));
    *(float *)(iVar4 + 0x1c + *(int *)(in_ECX + 0x54)) = (float)fVar11;
  }
  uVar3 = *(undefined4 *)(local_10 + 0x208);
  iVar6 = (**(code **)(*piVar10 + 0x14))(local_1c);
  fVar11 = (float10)thunk_FUN_004273cc(*(undefined4 *)(iVar6 + 8));
  local_c = (float)fVar11;
  fVar11 = (float10)thunk_FUN_004273cc(uVar3);
  fVar11 = (float10)FUN_004ef93d(local_c,(float)fVar11);
  if ((local_8 & 0x40) != 0) {
    fVar11 = (float10)FUN_006045fc(0x10,(float)(fVar11 * (float10)1.25));
    *(float *)(iVar4 + 0x14 + *(int *)(in_ECX + 0x54)) = (float)fVar11;
  }
  if ((local_8 & 0x80) != 0) {
    fVar11 = (float10)FUN_006045fc(0xc,0x3fa00000);
    *(float *)(iVar4 + 0x20 + *(int *)(in_ECX + 0x54)) = (float)fVar11;
  }
  if ((local_8 & 0x100) != 0) {
    fVar11 = (float10)FUN_006045fc(0xc,0x3fa00000);
    *(float *)(iVar4 + 0x24 + *(int *)(in_ECX + 0x54)) = (float)fVar11;
  }
  if ((local_8 & 0x200) != 0) {
    fVar11 = (float10)FUN_006045fc(0xc,0x3fa00000);
    *(float *)(iVar4 + 0x10 + *(int *)(in_ECX + 0x54)) = (float)fVar11;
  }
  FUN_00603914(0x20);
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar6 = FUN_00603842();
    DAT_00c4cac8 = DAT_00c4cac8 + (iVar6 - *(int *)(in_ECX + 0x30));
    if ((local_8 & 1) != 0) {
      *(undefined1 *)(*(int *)(in_ECX + 0x50) + 0x15c) =
           *(undefined1 *)(iVar4 + 4 + *(int *)(in_ECX + 0x54));
    }
    if ((local_8 & 2) != 0) {
      *(undefined1 *)(*(int *)(in_ECX + 0x50) + 0x15d) =
           *(undefined1 *)(iVar4 + 5 + *(int *)(in_ECX + 0x54));
    }
    if ((local_8 & 4) != 0) {
      *(undefined1 *)(iVar5 + 0xb4) = *(undefined1 *)(iVar4 + 6 + *(int *)(in_ECX + 0x54));
    }
    if ((local_8 & 8) != 0) {
      *(undefined4 *)(iVar5 + 0xbc) = *(undefined4 *)(iVar4 + 8 + *(int *)(in_ECX + 0x54));
    }
    if ((local_8 & 0x30) != 0) {
      iVar6 = *(int *)(in_ECX + 0x50);
      iVar4 = iVar4 + *(int *)(in_ECX + 0x54);
      uVar3 = *(undefined4 *)(iVar4 + 0x18);
      *(undefined4 *)(iVar6 + 0x11c) = *(undefined4 *)(iVar4 + 0x1c);
      *(undefined4 *)(iVar6 + 0x120) = 0;
      *(undefined4 *)(iVar6 + 0x124) = uVar3;
      iVar4 = local_20;
    }
    if ((local_8 & 0x40) != 0) {
      iVar6 = *(int *)(in_ECX + 0x50);
      uVar3 = *(undefined4 *)(iVar4 + 0x14 + *(int *)(in_ECX + 0x54));
      *(undefined4 *)(iVar6 + 0x128) = 0;
      *(undefined4 *)(iVar6 + 300) = 0;
      *(undefined4 *)(iVar6 + 0x130) = uVar3;
      iVar4 = local_20;
    }
    if ((local_8 & 0x80) != 0) {
      *(undefined4 *)(iVar5 + 0xa0) = *(undefined4 *)(iVar4 + 0x20 + *(int *)(in_ECX + 0x54));
    }
    if ((local_8 & 0x100) != 0) {
      *(undefined4 *)(iVar5 + 0xb0) = *(undefined4 *)(iVar4 + 0x24 + *(int *)(in_ECX + 0x54));
    }
    if ((local_8 & 0x200) != 0) {
      *(undefined4 *)(iVar5 + 0xa4) = *(undefined4 *)(iVar4 + 0x10 + *(int *)(in_ECX + 0x54));
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\WorldObjTemplNetwork\\EngineNetworkable.cpp");
    iVar6 = FUN_006018db(4,local_3c,0x15e,local_58);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_74,"error reading data");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return;
}


