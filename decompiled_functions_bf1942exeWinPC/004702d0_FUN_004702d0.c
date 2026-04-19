// Function: FUN_004702d0
// Address: 004702d0


void __thiscall
FUN_004702d0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined4 local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,param_2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,local_5c);
    local_24 = param_3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,local_40);
    local_4 = local_24;
    piVar2 = (int *)FUN_00403ce0(&param_2,local_20);
    iVar1 = *piVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    if (iVar1 != *(int *)(param_1 + 0x50)) {
      (**(code **)(param_1 + 0x60))(1,*(undefined4 *)(param_1 + 0x5c));
    }
  }
  return;
}


