/*
 * Program: BF1942_r.exe
 * Function: FUN_008bd532
 * Entry: 008bd532
 * Naming: address-based
 */


undefined4 FUN_008bd532(int *param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    iVar1 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(*(int *)(in_ECX + 0x20) + 8));
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + *(int *)(*(int *)(in_ECX + 0x1c) + 8);
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBotActionPlan\\BAPANotifyBot.cpp");
    iVar1 = FUN_006018db(4,local_3c,0x29,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Unkown type");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  *param_2 = 1;
  *param_3 = 1;
  return 1;
}


