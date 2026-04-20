/*
 * Program: BF1942_r.exe
 * Function: FUN_005c325b
 * Entry: 005c325b
 * Naming: address-based
 */


void FUN_005c325b(int param_1,undefined4 param_2,char param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  undefined1 local_28 [12];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  uVar4 = FUN_00603842();
  *(undefined4 *)(in_ECX + 0x30) = uVar4;
  local_10 = *(int *)(*(int *)(in_ECX + 0x3c) + 0x60);
  uVar9 = 0;
  local_c = 0;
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
    uVar2 = *(uint *)(in_ECX + 0x28);
    uVar9 = uVar2 + 1 & 0xf;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    *(uint *)(in_ECX + 0x28) = uVar9;
    if (uVar2 != uVar9) {
      memcpy((void *)(*(int *)(in_ECX + 0x4c) + uVar9 * 0x24),
             (void *)(*(int *)(in_ECX + 0x4c) + uVar2 * 0x24),0x24);
    }
  }
  iVar5 = uVar9 * 0x24;
  *(undefined4 *)(iVar5 + *(int *)(in_ECX + 0x4c)) = param_2;
  local_8 = iVar5;
  FUN_006034c9(&local_c,1);
  if (local_c != 0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    puVar6 = (undefined4 *)FUN_006049bb(local_28,&local_1c,0x3b03126f);
    puVar1 = (undefined4 *)(iVar5 + 8 + *(int *)(in_ECX + 0x4c));
    *puVar1 = *puVar6;
    puVar1[1] = puVar6[1];
    puVar1[2] = puVar6[2];
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    puVar6 = (undefined4 *)FUN_006049bb(local_28,&local_1c,0x3b03126f);
    puVar1 = (undefined4 *)(local_8 + 0x14 + *(int *)(in_ECX + 0x4c));
    *puVar1 = *puVar6;
    puVar1[1] = puVar6[1];
    puVar1[2] = puVar6[2];
    iVar5 = local_8;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar8 = FUN_00603842();
    iVar3 = local_10;
    DAT_00c4c72c = DAT_00c4c72c + (iVar8 - *(int *)(in_ECX + 0x30));
    if ((((param_3 != '\0') && (local_c != 0)) && (local_10 != 0)) && (DAT_00bfdb38 != '\0')) {
      (**(code **)(**(int **)(in_ECX + 0x3c) + 0x6c))(iVar5 + 8 + *(int *)(in_ECX + 0x4c));
      puVar1 = (undefined4 *)(iVar5 + 0x14 + *(int *)(in_ECX + 0x4c));
      *(undefined4 *)(iVar3 + 0xc4) = *puVar1;
      *(undefined4 *)(iVar3 + 200) = puVar1[1];
      *(undefined4 *)(iVar3 + 0xcc) = puVar1[2];
      *(undefined4 *)(local_10 + 0xdc) = *(undefined4 *)(local_8 + 0x20 + *(int *)(in_ECX + 0x4c));
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"Engine\\WorldObjTemplNetwork\\SpringNetworkable.cpp");
    iVar5 = FUN_006018db(4,local_60,0xf1,local_44);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_7c,"error reading data");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return;
}


