/*
 * Program: BF1942_r.exe
 * Function: FUN_008245c8
 * Entry: 008245c8
 * Naming: address-based
 */


void FUN_008245c8(int param_1,int param_2)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar3 = param_1 + param_2;
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AIMain.cpp");
    iVar3 = FUN_006018db(2,local_3c,0x151,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Total cant be zero");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    dVar1 = (double)iVar3;
    if (iVar3 < 0) {
      dVar1 = dVar1 + 4294967296.0;
    }
    dVar2 = (double)param_1;
    if (param_1 < 0) {
      dVar2 = dVar2 + 4294967296.0;
    }
    *(double *)(in_ECX + 0x18) = dVar2 / dVar1;
    dVar2 = (double)param_2;
    if (param_2 < 0) {
      dVar2 = dVar2 + 4294967296.0;
    }
    *(double *)(in_ECX + 0x20) = dVar2 / dVar1;
  }
  return;
}


