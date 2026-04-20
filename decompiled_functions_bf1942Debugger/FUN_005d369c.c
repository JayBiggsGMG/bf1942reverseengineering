/*
 * Program: BF1942_r.exe
 * Function: FUN_005d369c
 * Entry: 005d369c
 * Naming: address-based
 */


void FUN_005d369c(int param_1,undefined4 param_2,char param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [12];
  undefined1 local_1c [4];
  undefined1 local_18 [12];
  int local_c;
  uint local_8;
  
  uVar4 = FUN_00603842();
  uVar8 = 0;
  *(undefined4 *)(in_ECX + 0x30) = uVar4;
  local_8 = 0;
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    *(undefined1 *)(in_ECX + 0x1d) = 0;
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
    uVar2 = *(uint *)(in_ECX + 0x28);
    uVar8 = uVar2 + 1 & 0xf;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    *(uint *)(in_ECX + 0x28) = uVar8;
    if (uVar2 != uVar8) {
      memcpy((void *)(uVar8 * 0x38 + *(int *)(in_ECX + 0x4c)),
             (void *)(uVar2 * 0x38 + *(int *)(in_ECX + 0x4c)),0x38);
    }
  }
  iVar9 = uVar8 * 0x38;
  *(undefined4 *)(iVar9 + *(int *)(in_ECX + 0x4c)) = param_2;
  local_c = iVar9;
  FUN_006034c9(&local_8,4);
  if ((local_8 & 2) != 0) {
    puVar5 = (undefined4 *)FUN_00604ab7(local_18,0x3a03126f);
    puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + 8 + iVar9);
    *puVar1 = *puVar5;
    puVar1[1] = puVar5[1];
    puVar1[2] = puVar5[2];
    iVar9 = local_c;
  }
  if ((local_8 & 1) != 0) {
    puVar5 = (undefined4 *)FUN_0060488f(local_1c,0x20);
    puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x20 + iVar9);
    *puVar1 = *puVar5;
    puVar1[1] = puVar5[1];
    puVar1[2] = puVar5[2];
    puVar1[3] = puVar5[3];
    iVar9 = local_c;
  }
  if ((local_8 & 4) != 0) {
    uVar4 = FUN_00603b1a(8);
    *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x30 + iVar9) = uVar4;
  }
  if ((local_8 & 8) != 0) {
    uVar3 = FUN_00603ada();
    *(undefined1 *)(*(int *)(in_ECX + 0x4c) + 0x34 + iVar9) = uVar3;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar7 = FUN_00603842();
    DAT_00c4ca5c = DAT_00c4ca5c + (iVar7 - *(int *)(in_ECX + 0x30));
    if (param_3 != '\0') {
      iVar9 = *(int *)(in_ECX + 0x4c) + iVar9;
      FUN_005d0bd3(*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc),
                   *(undefined4 *)(iVar9 + 0x10));
      iVar9 = local_c;
    }
    if ((local_8 & 4) != 0) {
      *(undefined4 *)(*(int *)(in_ECX + 0x3c) + 0x188) =
           *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x30 + iVar9);
    }
    if ((local_8 & 8) != 0) {
      DAT_00c3b260 = *(undefined1 *)(*(int *)(in_ECX + 0x4c) + 0x34 + iVar9);
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\WorldObjTemplNetwork\\FreeCameraNetworkable.cpp");
    iVar9 = FUN_006018db(4,local_28,0xe3,local_44);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,"error reading data");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return;
}


