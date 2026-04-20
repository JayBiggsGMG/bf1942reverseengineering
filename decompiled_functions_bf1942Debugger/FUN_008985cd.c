/*
 * Program: BF1942_r.exe
 * Function: FUN_008985cd
 * Entry: 008985cd
 * Naming: address-based
 */


void FUN_008985cd(int param_1,int param_2,int param_3)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  param_3 = param_1 + param_2 + param_3;
  if (param_3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\BotManager.cpp");
    iVar3 = FUN_006018db(2,local_3c,0x1a6,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Total quotient cant be zero");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    dVar1 = (double)param_3;
    if (param_3 < 0) {
      dVar1 = dVar1 + 4294967296.0;
    }
    dVar2 = (double)param_1;
    if (param_1 < 0) {
      dVar2 = dVar2 + 4294967296.0;
    }
    *(double *)(in_ECX + 0xd4) = dVar2 / dVar1;
    dVar2 = (double)param_2;
    if (param_2 < 0) {
      dVar2 = dVar2 + 4294967296.0;
    }
    *(double *)(in_ECX + 0xdc) = dVar2 / dVar1;
  }
  return;
}


