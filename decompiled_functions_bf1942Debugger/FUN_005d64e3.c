/*
 * Program: BF1942_r.exe
 * Function: FUN_005d64e3
 * Entry: 005d64e3
 * Naming: address-based
 */


void FUN_005d64e3(int param_1,undefined4 param_2,char param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [16];
  undefined1 local_20 [12];
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar4 = FUN_00603842();
  *(undefined4 *)(in_ECX + 0x30) = uVar4;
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
  uVar9 = 0;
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
    uVar9 = uVar2 + 1 & 0xf;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    *(uint *)(in_ECX + 0x28) = uVar9;
    if (uVar2 != uVar9) {
      memcpy((void *)(uVar9 * 0x30 + *(int *)(in_ECX + 0x4c)),
             (void *)(uVar2 * 0x30 + *(int *)(in_ECX + 0x4c)),0x30);
    }
  }
  iVar5 = uVar9 * 0x30;
  *(undefined4 *)(iVar5 + *(int *)(in_ECX + 0x4c)) = param_2;
  local_8 = iVar5;
  uVar9 = FUN_00603914(5);
  if ((uVar9 & 1) != 0) {
    puVar6 = (undefined4 *)FUN_00604840(local_20);
    puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + 4 + iVar5);
    *puVar1 = *puVar6;
    puVar1[1] = puVar6[1];
    puVar1[2] = puVar6[2];
    iVar5 = local_8;
  }
  if ((uVar9 & 2) != 0) {
    FUN_006034c9(*(int *)(in_ECX + 0x4c) + 0x20 + iVar5,0x20);
  }
  local_14 = uVar9 & 4;
  if (local_14 != 0) {
    FUN_006034c9(*(int *)(in_ECX + 0x4c) + 0x24 + iVar5,0x20);
  }
  local_10 = uVar9 & 8;
  if (local_10 != 0) {
    uVar3 = FUN_00603ada();
    *(undefined1 *)(*(int *)(in_ECX + 0x4c) + 0x28 + iVar5) = uVar3;
  }
  local_c = uVar9 & 0x10;
  if (local_c != 0) {
    FUN_006034c9(*(int *)(in_ECX + 0x4c) + 0x2c + iVar5,0x20);
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar8 = FUN_00603842();
    DAT_00c4ca80 = DAT_00c4ca80 + (iVar8 - *(int *)(in_ECX + 0x30));
    if (uVar9 != 0) {
      if ((uVar9 & 1) != 0) {
        uVar4 = thunk_FUN_004274dd();
        thunk_FUN_004a0cb6(uVar4);
        puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + 4 + iVar5);
        FUN_005d0bd3(*puVar1,puVar1[1],puVar1[2]);
        iVar5 = local_8;
      }
      if ((uVar9 & 2) != 0) {
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x3c) + 0x11c) + 0x14))
                  (*(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x20 + iVar5));
      }
      if (local_14 != 0) {
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x3c) + 0x11c) + 0x1c))
                  (*(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x24 + iVar5));
      }
      if (local_10 != 0) {
        iVar8 = *(int *)(*(int *)(in_ECX + 0x3c) + 0x11c);
        if (*(char *)(*(int *)(in_ECX + 0x4c) + 0x28 + iVar5) == '\0') {
          (**(code **)(iVar8 + 0x28))();
        }
        else {
          (**(code **)(iVar8 + 0x24))();
        }
      }
      if (local_c != 0) {
        (**(code **)(**(int **)(in_ECX + 0x3c) + 0xe0))
                  (*(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x2c + iVar5));
      }
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"Engine\\WorldObjTemplNetwork\\ItemNetworkable.cpp");
    iVar5 = FUN_006018db(4,local_30,0xea,local_4c);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_68,"error reading data");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return;
}


