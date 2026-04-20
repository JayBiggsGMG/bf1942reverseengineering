/*
 * Program: BF1942_r.exe
 * Function: FUN_007a9ca7
 * Entry: 007a9ca7
 * Naming: address-based
 */


void FUN_007a9ca7(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*puVar2;
  }
  local_c = 0;
  if (puVar3 != puVar2) {
    local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              (in_ECX + 0x20);
    puVar2 = (undefined4 *)(in_ECX + 0x138);
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(puVar3 + 2));
      pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0077314d(*puVar2,local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_8,pbVar1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      local_c = local_c + 1;
      local_8 = local_8 + 0x1c;
      puVar2 = puVar2 + 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar3 != *(undefined4 **)(param_1 + 4));
  }
  *(int *)(in_ECX + 0x14) = local_c;
  return;
}


