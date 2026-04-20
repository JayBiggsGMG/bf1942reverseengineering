/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee467
 * Entry: 005ee467
 * Naming: address-based
 */


void FUN_005ee467(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  int in_ECX;
  int in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((-1 < in_stack_00000020) && (in_stack_00000020 < *(int *)(in_ECX + 0x1fc))) {
    iVar3 = in_stack_00000020 + *(int *)(in_ECX + 500);
    cVar2 = FUN_00601d45();
    if (cVar2 == '\0') {
      in_stack_00000020 = *(int *)(in_ECX + 0x1e8);
      iVar1 = *DAT_00c549c8;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (local_3c,"texture/");
      uVar5 = std::operator+(local_20,pbVar4);
      uVar5 = (**(code **)(iVar1 + 0x10))(uVar5);
      FUN_005ee041(uVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*(int *)(*(int *)(in_ECX + 0x1e8) + iVar3 * 4) + 0xc),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


