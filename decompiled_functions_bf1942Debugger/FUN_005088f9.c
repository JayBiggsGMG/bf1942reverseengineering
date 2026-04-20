/*
 * Program: BF1942_r.exe
 * Function: FUN_005088f9
 * Entry: 005088f9
 * Naming: address-based
 */


void FUN_005088f9(int param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  uint uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  char *pcVar4;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  char local_10 [8];
  undefined1 local_8;
  
  iVar1 = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00b3901c;
  do {
    *(undefined1 *)((int)in_ECX + iVar1 + 0xc) = *(undefined1 *)(iVar1 + param_1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 10);
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_2);
  if (0xf < uVar2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(4,local_2c,0x8b2,local_48);
    pbVar5 = param_2;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "modName to long ");
    std::operator<<(pbVar3,pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_2);
  uVar2 = strlen(pcVar4);
  if (0xe < uVar2) {
    uVar2 = 0xf;
  }
  *(char *)((int)in_ECX + 0x26) = (char)uVar2;
  uVar2 = uVar2 & 0xff;
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_2);
  strncpy((char *)((int)in_ECX + 0x16),pcVar4,uVar2);
  *(undefined1 *)(*(byte *)((int)in_ECX + 0x26) + 0x16 + (int)in_ECX) = 0;
  *(undefined4 *)((int)in_ECX + 0x27) = param_3;
  if (param_4 == (char *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(2,local_48,0x8c6,local_2c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "NOT sending s&t challenge");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    memset((void *)((int)in_ECX + 0x2b),0,8);
  }
  else {
    strcpy(local_10,param_4);
    local_8 = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(2,local_48,0x8c1,local_2c);
    pcVar6 = "\'";
    pcVar4 = local_10;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "sending s&t challenge: \'");
    pbVar3 = std::operator<<(pbVar3,pcVar4);
    std::operator<<(pbVar3,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    memcpy((void *)((int)in_ECX + 0x2b),param_4,8);
  }
  return;
}


