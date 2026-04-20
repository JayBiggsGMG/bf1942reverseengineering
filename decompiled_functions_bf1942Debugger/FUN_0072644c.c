/*
 * Program: BF1942_r.exe
 * Function: FUN_0072644c
 * Entry: 0072644c
 * Naming: address-based
 */


void FUN_0072644c(char param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  
  local_c = CONCAT31(local_c._1_3_,param_1);
  (**(code **)(**(int **)(in_ECX + 0x3c) + 0x14))
            (local_c,param_2,in_ECX + 0x6c,in_ECX + 0x14,param_3);
  if ((*(int *)(in_ECX + 0xb8) != 0) && (param_1 != '\0')) {
    FUN_00723cbe();
    thunk_FUN_0042baab(*(undefined4 *)(in_ECX + 0x18),(int *)(in_ECX + 0xb8));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\ToolObjectEditor\\ObjectEditor.cpp");
    iVar1 = FUN_006018db(0,local_28,0x1a4,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Selected the hoovered object");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  return;
}


