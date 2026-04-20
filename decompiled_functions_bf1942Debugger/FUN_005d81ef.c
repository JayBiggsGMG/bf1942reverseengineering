/*
 * Program: BF1942_r.exe
 * Function: FUN_005d81ef
 * Entry: 005d81ef
 * Naming: address-based
 */


void FUN_005d81ef(uint param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar5 = param_1;
  uVar3 = FUN_00603842();
  uVar6 = 0;
  *(undefined4 *)(in_ECX + 0x30) = uVar3;
  param_1 = 0;
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    *(undefined1 *)(in_ECX + 0x1d) = 0;
    param_3 = CONCAT31(param_3._1_3_,1);
  }
  if ((char)param_3 != '\0') {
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
    uVar6 = uVar1 + 1 & 0xf;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    *(uint *)(in_ECX + 0x28) = uVar6;
    if (uVar1 != uVar6) {
      memcpy((void *)(*(int *)(in_ECX + 0x4c) + uVar6 * 8),
             (void *)(*(int *)(in_ECX + 0x4c) + uVar1 * 8),8);
    }
  }
  FUN_006034c9(&param_1,2);
  if ((param_1 & 1) != 0) {
    uVar3 = FUN_00603b1a(4);
    *(undefined4 *)(*(int *)(in_ECX + 0x4c) + uVar6 * 8) = uVar3;
  }
  if ((param_1 & 2) != 0) {
    uVar2 = FUN_00603ada();
    *(undefined1 *)(*(int *)(in_ECX + 0x4c) + 4 + uVar6 * 8) = uVar2;
  }
  if (*(char *)(iVar5 + 0x20) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\WorldObjTemplNetwork\\ControlPointNetworkable.cpp");
    param_3 = FUN_006018db(4,local_3c,0xb7,local_20);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"read error");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(param_3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined1 *)(iVar5 + 0x20) = 0;
  }
  iVar5 = FUN_00603842();
  DAT_00c4cabc = DAT_00c4cabc + (iVar5 - *(int *)(in_ECX + 0x30));
  if (param_1 != 0) {
    if ((param_1 & 1) != 0) {
      FUN_005bce06(*(undefined4 *)(*(int *)(in_ECX + 0x4c) + uVar6 * 8));
    }
    if ((param_1 & 2) != 0) {
      *(undefined1 *)(*(int *)(in_ECX + 0x50) + 0x194) =
           *(undefined1 *)(*(int *)(in_ECX + 0x4c) + 4 + uVar6 * 8);
    }
  }
  return;
}


