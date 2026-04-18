// Function: FUN_004c3dc0
// Address: 004c3dc0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_004c3dc0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *local_28;
  int local_24;
  undefined4 local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  local_24 = FUN_0045baf0(0x28);
  if (local_24 != 0) {
    *(int *)local_24 = local_24;
  }
  if ((int *)(local_24 + 4) != (int *)0x0) {
    *(int *)(local_24 + 4) = local_24;
  }
  local_20 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  (**(code **)(*DAT_0097d76c + 0x3c))(&local_28);
  if (local_28 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)*local_28;
  }
  if (puVar2 != local_28) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_20,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (puVar2 + 3));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_20,"\n");
      puVar2 = (undefined4 *)*puVar2;
    } while (puVar2 != local_28);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_20);
  if (local_28 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *local_28;
  }
  FUN_0063cfb0(&stack0xffffffd0,uVar1,local_28);
  FUN_0045bb60(local_28);
  return param_1;
}


