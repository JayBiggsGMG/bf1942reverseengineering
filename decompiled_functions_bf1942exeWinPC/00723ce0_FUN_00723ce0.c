// Function: FUN_00723ce0
// Address: 00723ce0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_00723ce0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_34;
  undefined1 local_30 [8];
  undefined4 *local_28;
  undefined4 *local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(int *)(param_1 + 0x40) == *(int *)(param_1 + 0x2c)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,"");
    return param_2;
  }
  FUN_0075e100(*(int *)(*(int *)(param_1 + 0x40) + 0x28) + 0x120);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  for (puVar2 = local_28; puVar2 != local_24; puVar2 = puVar2 + 1) {
    local_34 = *puVar2;
    piVar1 = (int *)FUN_004f4a60(local_30,&local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
              (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(*piVar1 + 0x10));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
              (local_1c,"\n");
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (local_28 != (undefined4 *)0x0) {
    FUN_0045bb60(local_28);
  }
  return param_2;
}


