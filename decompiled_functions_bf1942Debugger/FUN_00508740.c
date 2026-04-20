/*
 * Program: BF1942_r.exe
 * Function: FUN_00508740
 * Entry: 00508740
 * Naming: address-based
 */


void FUN_00508740(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,undefined1 param_3,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_4)

{
  uint uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  char *pcVar4;
  size_t sVar5;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00b38fb8;
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_2);
  if (0x3f < uVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\GameEvent.cpp");
    iVar2 = FUN_006018db(2,local_3c,0x841,local_20);
    pbVar6 = param_2;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "mapname to long ");
    std::operator<<(pbVar3,pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_4);
  if (0x1f < uVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\GameEvent.cpp");
    iVar2 = FUN_006018db(2,local_20,0x846,local_3c);
    pbVar6 = param_4;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "modname to long ");
    std::operator<<(pbVar3,pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  *(undefined1 *)((int)in_ECX + 0xf) = param_3;
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_2);
  sVar5 = strlen(pcVar4);
  if (0x3e < sVar5) {
    sVar5 = 0x3f;
  }
  *(char *)((int)in_ECX + 0xd) = (char)sVar5;
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_4);
  sVar5 = strlen(pcVar4);
  if (0x1e < sVar5) {
    sVar5 = 0x1f;
  }
  *(char *)((int)in_ECX + 0xe) = (char)sVar5;
  uVar1 = (uint)*(byte *)((int)in_ECX + 0xd);
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_2);
  strncpy((char *)(in_ECX + 4),pcVar4,uVar1);
  *(undefined1 *)(*(byte *)((int)in_ECX + 0xd) + 0x10 + (int)in_ECX) = 0;
  uVar1 = (uint)*(byte *)((int)in_ECX + 0xe);
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_4);
  strncpy((char *)(in_ECX + 0x14),pcVar4,uVar1);
  *(undefined1 *)(*(byte *)((int)in_ECX + 0xe) + 0x50 + (int)in_ECX) = 0;
  return;
}


