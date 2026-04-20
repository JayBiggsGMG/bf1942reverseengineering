/*
 * Program: BF1942_r.exe
 * Function: FUN_008ad14d
 * Entry: 008ad14d
 * Naming: address-based
 */


void FUN_008ad14d(int param_1)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 != in_ECX[1]) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"pDestroyer == mpOwner");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,".\\AIBotActionPlan/BAPCondition.h");
    iVar1 = FUN_006018db(3,local_3c,0x65,local_20);
    iVar2 = (**(code **)(*in_ECX + 4))();
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Destroyer is not owner of botscript: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  (**(code **)(*in_ECX + 8))(1);
  return;
}


