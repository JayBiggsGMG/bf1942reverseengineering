/*
 * Program: BF1942_r.exe
 * Function: FUN_006ef01e
 * Entry: 006ef01e
 * Naming: address-based
 */


int FUN_006ef01e(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  int *local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  if (*(char *)(in_ECX + 0x1c) == '\0') {
    local_20 = (int *)0x0;
    local_10 = 0;
    local_c = 0;
    local_1c = param_1;
    local_18 = param_2;
    local_14 = param_3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\AsyncMultiStreamer.cpp");
    iVar1 = FUN_006018db(0,local_3c,0x76,local_58);
    pcVar3 = ", size ";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Write added (offset ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_2);
    pbVar2 = std::operator<<(pbVar2,pcVar3);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    FUN_006eeedf(&local_20);
    iVar1 = FUN_006ee41e();
    iVar1 = iVar1 + -1;
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))();
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


