/*
 * Program: BF1942_r.exe
 * Function: FUN_005d95ec
 * Entry: 005d95ec
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_005d95ec(int param_1,undefined4 param_2,byte param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar4;
  int in_ECX;
  float fVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  uVar1 = FUN_00603842();
  iVar4 = *(int *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x30) = uVar1;
  local_8 = iVar4;
  uVar2 = FUN_006035fe(&param_3,2);
  if ((param_3 & 1) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\WorldObjTemplNetwork\\ObjectiveNetworkable.cpp");
    iVar3 = FUN_006018db(0,local_24,0x6f,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Writing full vector: ");
    thunk_FUN_0043ce59();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    uVar2 = FUN_00603d41(iVar4 * 0x14 + 8 + *(int *)(in_ECX + 0x4c));
    iVar4 = local_8;
  }
  if ((param_3 & 2) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\WorldObjTemplNetwork\\ObjectiveNetworkable.cpp");
    iVar3 = FUN_006018db(0,local_40,0x73,local_24);
    fVar5 = *(float *)(iVar4 * 0x14 + 4 + *(int *)(in_ECX + 0x4c));
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Writing full vector: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,fVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar2 = FUN_0060460c(*(undefined4 *)(iVar4 * 0x14 + 4 + *(int *)(in_ECX + 0x4c)),5,0x3f800000);
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar4 = FUN_00603842();
    iVar4 = iVar4 - *(int *)(in_ECX + 0x30);
    _DAT_00c4cad0 = _DAT_00c4cad0 + iVar4;
    uVar2 = CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


