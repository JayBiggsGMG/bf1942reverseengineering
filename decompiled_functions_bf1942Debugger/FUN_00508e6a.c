/*
 * Program: BF1942_r.exe
 * Function: FUN_00508e6a
 * Entry: 00508e6a
 * Naming: address-based
 */


void FUN_00508e6a(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  uint uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  char *pcVar4;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00b390c0;
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_1);
  if (0x1f < uVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\GameEvent.cpp");
    iVar2 = FUN_006018db(4,local_3c,0xb30,local_20);
    pbVar5 = param_1;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "serverName to long ");
    std::operator<<(pbVar3,pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_1);
  uVar1 = strlen(pcVar4);
  if (0x1e < uVar1) {
    uVar1 = 0x1f;
  }
  *(char *)(in_ECX + 0xb) = (char)uVar1;
  uVar1 = uVar1 & 0xff;
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_1);
  strncpy((char *)(in_ECX + 3),pcVar4,uVar1);
  *(undefined1 *)(*(byte *)(in_ECX + 0xb) + 0xc + (int)in_ECX) = 0;
  return;
}


