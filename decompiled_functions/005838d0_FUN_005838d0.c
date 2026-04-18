// Function: FUN_005838d0
// Address: 005838d0


undefined4 __thiscall
FUN_005838d0(undefined4 *param_1,
            basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [20];
  undefined4 local_8;
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (param_2);
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_1c);
  uVar2 = (**(code **)(*(int *)*param_1 + 0x10))(pcVar1,local_8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffdc);
  return uVar2;
}


