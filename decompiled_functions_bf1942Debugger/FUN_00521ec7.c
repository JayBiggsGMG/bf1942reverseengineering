/*
 * Program: BF1942_r.exe
 * Function: FUN_00521ec7
 * Entry: 00521ec7
 * Naming: address-based
 */


void FUN_00521ec7(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined **local_10 [2];
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"BFMultiPlayer\\ClientGameLogic.cpp");
    iVar1 = FUN_006018db(0,local_2c,0x2a8,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Committing Suicide");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    local_8 = 0;
    local_10[0] = &PTR_LAB_00b35c98;
    FUN_0051ac35(local_10);
  }
  return;
}


