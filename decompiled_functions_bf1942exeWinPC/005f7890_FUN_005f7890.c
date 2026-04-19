// Function: FUN_005f7890
// Address: 005f7890


void __thiscall FUN_005f7890(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005f7650(param_2);
  if (0 < iVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 * 0x20 + 4 + param_1),0,*(uint *)npos_exref);
  }
  return;
}


