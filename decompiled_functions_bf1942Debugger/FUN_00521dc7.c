/*
 * Program: BF1942_r.exe
 * Function: FUN_00521dc7
 * Entry: 00521dc7
 * Naming: address-based
 */


void FUN_00521dc7(int param_1,int param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined **local_14 [2];
  undefined4 local_c;
  undefined1 local_7;
  
  if ((param_1 == *(int *)(in_ECX + 0x170)) && (param_2 != -1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"BFMultiPlayer\\ClientGameLogic.cpp");
    iVar1 = FUN_006018db(0,local_30,0x12f,local_4c);
    iVar2 = param_2;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Setteam request ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    local_c = 0;
    local_14[0] = &PTR_LAB_00b34088;
    local_7 = (undefined1)param_2;
    FUN_0051ac35(local_14);
  }
  return;
}


