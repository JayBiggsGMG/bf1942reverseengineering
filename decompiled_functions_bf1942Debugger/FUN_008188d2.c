/*
 * Program: BF1942_r.exe
 * Function: FUN_008188d2
 * Entry: 008188d2
 * Naming: address-based
 */


undefined4 * FUN_008188d2(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = (int *)(**(code **)(*DAT_00d23874 + 0x2c))(param_3);
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\SmartFunctionContainer.cpp");
    iVar2 = FUN_006018db(2,local_3c,0x111,local_20);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Error: No SAI available for side ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,param_3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    (**(code **)(*piVar1 + 100))(param_1,param_2);
  }
  return param_1;
}


