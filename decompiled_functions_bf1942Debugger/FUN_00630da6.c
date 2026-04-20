/*
 * Program: BF1942_r.exe
 * Function: FUN_00630da6
 * Entry: 00630da6
 * Naming: address-based
 */


undefined4 FUN_00630da6(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int in_ECX;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int *local_18;
  undefined1 local_14 [8];
  int local_c;
  int *local_8;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)*puVar1;
  }
  if (puVar4 != puVar1) {
    local_c = in_ECX + 0xc;
    do {
      piVar2 = (int *)puVar4[2];
      local_8 = piVar2;
      pcVar3 = (char *)(**(code **)(*piVar2 + 0xc))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,pcVar3);
      pcVar3 = (char *)(**(code **)(*piVar2 + 8))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,pcVar3);
      std::operator+(local_50,local_88);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,local_50);
      local_18 = piVar2;
      FUN_00630a31(local_14,local_34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
      thunk_FUN_00431d9c(*(undefined4 *)(in_ECX + 0x1c),&local_8);
      puVar4 = (undefined4 *)*puVar4;
    } while (puVar4 != *(undefined4 **)(param_1 + 4));
  }
  return 1;
}


