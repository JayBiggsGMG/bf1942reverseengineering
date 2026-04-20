/*
 * Program: BF1942_r.exe
 * Function: FUN_005d7e5a
 * Entry: 005d7e5a
 * Naming: address-based
 */


void FUN_005d7e5a(int param_1,undefined4 param_2,char param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  uint local_8;
  
  uVar3 = FUN_00603842();
  *(undefined4 *)(in_ECX + 0x30) = uVar3;
  iVar7 = *(int *)(*(int *)(in_ECX + 0x50) + 0x2d0);
  uVar8 = 0;
  local_c = *(int *)(in_ECX + 0x50);
  if (iVar7 != 0) {
    local_c = iVar7;
  }
  iVar7 = *(int *)(local_c + 0x4c);
  local_8 = 0;
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    *(undefined1 *)(in_ECX + 0x1d) = 0;
    param_3 = '\x01';
  }
  if (param_3 != '\0') {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  local_10 = iVar7;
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
      memcpy((void *)(*(int *)(in_ECX + 0x4c) + uVar8 * 0xc),
             (void *)(*(int *)(in_ECX + 0x4c) + uVar2 * 0xc),0xc);
    }
  }
  FUN_006034c9(&local_8,2);
  if ((local_8 & 1) != 0) {
    iVar4 = FUN_006039b3(0,*(int *)(iVar7 + 0x394) + 1);
    *(int *)(*(int *)(in_ECX + 0x4c) + uVar8 * 0xc) = iVar4 + -1;
  }
  if ((local_8 & 2) != 0) {
    iVar4 = FUN_006039b3(0,*(int *)(iVar7 + 0x3a0) + 1);
    *(int *)(*(int *)(in_ECX + 0x4c) + 4 + uVar8 * 0xc) = iVar4 + -1;
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\WorldObjTemplNetwork\\FireArmsNetworkable.cpp");
    iVar4 = FUN_006018db(4,local_2c,0xf4,local_48);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_64,"error reading data");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar5);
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
  iVar4 = FUN_00603842();
  DAT_00c4cab0 = DAT_00c4cab0 + (iVar4 - *(int *)(in_ECX + 0x30));
  if (local_8 != 0) {
    if (((local_8 & 2) != 0) && (*(int *)(iVar7 + 0x3a0) != -1)) {
      iVar4 = *(int *)(*(int *)(in_ECX + 0x4c) + 4 + uVar8 * 0xc);
      iVar6 = thunk_FUN_0047360f();
      iVar7 = local_10;
      if (iVar6 != iVar4) {
        FUN_00515c90(iVar4,*(undefined4 *)(local_10 + 0x394));
        iVar7 = local_10;
      }
    }
    if ((((local_8 & 1) != 0) && (*(int *)(iVar7 + 0x394) != -1)) &&
       (puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + uVar8 * 0xc), 0 < (int)puVar1[1])) {
      **(undefined4 **)(local_c + 0x19c) = *puVar1;
      if (**(int **)(local_c + 0x19c) < 1) {
        *(undefined1 *)(local_c + 0x2cd) = 1;
      }
      else {
        *(undefined1 *)(local_c + 0x2ce) = 1;
      }
    }
  }
  return;
}


