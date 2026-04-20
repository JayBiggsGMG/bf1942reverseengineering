/*
 * Program: BF1942_r.exe
 * Function: FUN_005d70ed
 * Entry: 005d70ed
 * Naming: address-based
 */


void FUN_005d70ed(int param_1,undefined4 param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  bool bVar3;
  int *piVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  int iVar10;
  int in_ECX;
  uint uVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  int *local_30;
  uint local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [12];
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  uVar6 = FUN_00603842();
  *(undefined4 *)(in_ECX + 0x30) = uVar6;
  local_30 = *(int **)(*(int *)(in_ECX + 0x3c) + 0x60);
  uVar11 = 0;
  local_8 = 0;
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    *(undefined1 *)(in_ECX + 0x1d) = 0;
    param_3 = '\x01';
  }
  iVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x20))();
  if (iVar7 == 3) {
    param_3 = '\x01';
  }
  if (param_3 != '\0') {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x24) == 0) {
    local_2c = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 1;
  }
  else {
    if (*(int *)(in_ECX + 0x24) == 0x10) {
      *(uint *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1U & 0xf;
      *(undefined4 *)(in_ECX + 0x24) = 0xf;
    }
    local_2c = *(uint *)(in_ECX + 0x28);
    uVar11 = local_2c + 1 & 0xf;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    *(uint *)(in_ECX + 0x28) = uVar11;
    if (local_2c != uVar11) {
      memcpy((void *)(*(int *)(in_ECX + 0x4c) + uVar11 * 0x48),
             (void *)(*(int *)(in_ECX + 0x4c) + local_2c * 0x48),0x48);
    }
  }
  iVar7 = uVar11 * 0x48;
  *(undefined4 *)(iVar7 + *(int *)(in_ECX + 0x4c)) = param_2;
  local_c = iVar7;
  FUN_006034c9(&local_8,8);
  if ((local_8 & 2) != 0) {
    puVar8 = (undefined4 *)FUN_00604ab7(&local_18,0x3c23d70a);
    puVar1 = (undefined4 *)(iVar7 + 4 + *(int *)(in_ECX + 0x4c));
    *puVar1 = *puVar8;
    puVar1[1] = puVar8[1];
    puVar1[2] = puVar8[2];
    iVar7 = local_c;
  }
  if ((local_8 & 1) != 0) {
    puVar8 = (undefined4 *)FUN_0060488f(local_1c,0xc);
    puVar1 = (undefined4 *)(iVar7 + 0x10 + *(int *)(in_ECX + 0x4c));
    *puVar1 = *puVar8;
    puVar1[1] = puVar8[1];
    puVar1[2] = puVar8[2];
    puVar1[3] = puVar8[3];
    iVar7 = local_c;
  }
  if ((local_8 & 4) != 0) {
    uVar5 = FUN_00603ada();
    *(undefined1 *)(iVar7 + 0x20 + *(int *)(in_ECX + 0x4c)) = uVar5;
  }
  if ((local_8 & 8) != 0) {
    uVar5 = FUN_00603ada();
    *(undefined1 *)(iVar7 + 0x21 + *(int *)(in_ECX + 0x4c)) = uVar5;
  }
  if ((local_8 & 0x10) != 0) {
    puVar8 = (undefined4 *)FUN_00604ab7(&local_18,0x3c23d70a);
    puVar1 = (undefined4 *)(iVar7 + 0x24 + *(int *)(in_ECX + 0x4c));
    *puVar1 = *puVar8;
    puVar1[1] = puVar8[1];
    puVar1[2] = puVar8[2];
    iVar7 = local_c;
  }
  if ((local_8 & 0x20) != 0) {
    uVar5 = FUN_00603914(4);
    *(undefined1 *)(iVar7 + 0x3c + *(int *)(in_ECX + 0x4c)) = uVar5;
  }
  if ((local_8 & 0x40) != 0) {
    uVar6 = FUN_00603914(8);
    *(undefined4 *)(iVar7 + 0x40 + *(int *)(in_ECX + 0x4c)) = uVar6;
  }
  if ((local_8 & 0x80) != 0) {
    uVar5 = FUN_00603914(2);
    *(undefined1 *)(iVar7 + 0x44 + *(int *)(in_ECX + 0x4c)) = uVar5;
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\WorldObjTemplNetwork\\ProjectileNetworkable.cpp");
    iVar7 = FUN_006018db(4,local_28,0x11e,local_4c);
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_68,"error READING data");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),pbVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    return;
  }
  iVar10 = FUN_00603842();
  bVar3 = false;
  DAT_00c4caa4 = DAT_00c4caa4 + (iVar10 - *(int *)(in_ECX + 0x30));
  iVar10 = *(int *)(in_ECX + 0x4c);
  if (param_3 == '\0') {
    if (*(char *)(iVar7 + 0x3c + iVar10) != *(char *)(iVar10 + 0x3c + local_2c * 0x48)) {
      FUN_005b9275();
    }
    if (*(char *)(iVar7 + 0x20 + *(int *)(in_ECX + 0x4c)) != '\0') goto LAB_005d746b;
    FUN_005b9663();
  }
  else {
    iVar10 = iVar10 + iVar7;
    FUN_005d0bd3(*(undefined4 *)(iVar10 + 4),*(undefined4 *)(iVar10 + 8),
                 *(undefined4 *)(iVar10 + 0xc));
    piVar4 = local_30;
    if (local_30 != (int *)0x0) {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      (**(code **)(*local_30 + 0x40))(&local_18);
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      (**(code **)(*piVar4 + 0x50))(&local_18);
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      (**(code **)(*piVar4 + 0x44))(&local_18);
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      (**(code **)(*piVar4 + 0x54))(&local_18);
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      (**(code **)(*piVar4 + 0x5c))(&local_18);
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      (**(code **)(*piVar4 + 0x58))(&local_18);
    }
    if (*(char *)(local_c + 0x20 + *(int *)(in_ECX + 0x4c)) != '\0') {
      FUN_005b9275();
      iVar7 = local_c;
      goto LAB_005d746b;
    }
    FUN_005b9663();
    iVar7 = local_c;
  }
  bVar3 = true;
LAB_005d746b:
  puVar1 = (undefined4 *)(iVar7 + 0x24 + *(int *)(in_ECX + 0x4c));
  iVar10 = *(int *)(in_ECX + 0x3c);
  uVar6 = puVar1[2];
  uVar2 = *puVar1;
  *(undefined4 *)(iVar10 + 0x150) = puVar1[1];
  *(undefined4 *)(iVar10 + 0x14c) = uVar2;
  *(undefined4 *)(iVar10 + 0x154) = uVar6;
  if (((local_8 & 8) != 0) &&
     (iVar10 = *(int *)(in_ECX + 0x4c) + iVar7, *(char *)(iVar10 + 0x21) == '\x01')) {
    FUN_005d0bd3(*(undefined4 *)(iVar10 + 4),*(undefined4 *)(iVar10 + 8),
                 *(undefined4 *)(iVar10 + 0xc));
    FUN_005b99e4();
    iVar7 = local_c;
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x3c) + 0x120) =
       *(undefined4 *)(iVar7 + 0x40 + *(int *)(in_ECX + 0x4c));
  *(uint *)(*(int *)(in_ECX + 0x3c) + 0x144) =
       (uint)*(byte *)(iVar7 + 0x44 + *(int *)(in_ECX + 0x4c));
  if ((bVar3) && (*(int *)(*(int *)(*(int *)(in_ECX + 0x3c) + 0x4c) + 0x214) == 3)) {
    (**(code **)(*DAT_00c06104 + 0x88))(*(int *)(in_ECX + 0x3c));
  }
  return;
}


