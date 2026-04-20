/*
 * Program: BF1942_r.exe
 * Function: FUN_0050724e
 * Entry: 0050724e
 * Naming: address-based
 */


void FUN_0050724e(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char *param_6)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  undefined4 *in_ECX;
  char *pcVar3;
  char *pcVar4;
  char local_60 [32];
  undefined1 local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00b35a28;
  memcpy(in_ECX + 3,param_1,0x49);
  *(undefined4 *)((int)in_ECX + 0x59) = param_2;
  *(undefined4 *)((int)in_ECX + 0x5d) = param_3;
  *(undefined4 *)((int)in_ECX + 0x61) = param_4;
  *(undefined4 *)((int)in_ECX + 0x55) = param_5;
  if (param_6 == (char *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(2,local_20,0x91c,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "NOT sending s&t challenge response");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    memset((void *)((int)in_ECX + 0x65),0,0x20);
  }
  else {
    strcpy(local_60,param_6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x916,local_20);
    pcVar4 = "\'";
    pcVar3 = local_60;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "sending s&t challenge response: \'");
    pbVar2 = std::operator<<(pbVar2,pcVar3);
    std::operator<<(pbVar2,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    local_40 = 0;
    memcpy((void *)((int)in_ECX + 0x65),param_6,0x20);
  }
  return;
}


