// Function: FUN_00464dd0
// Address: 00464dd0


void __thiscall
FUN_00464dd0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  
  if (*(char *)(DAT_00971eac + 0x2dc) != '\0') {
    if (*(int *)(param_1 + 0x34) != 0) {
      iVar3 = 0;
      if (*(int **)(param_1 + 0x30) != (int *)0x0) {
        iVar3 = **(int **)(param_1 + 0x30);
      }
      bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(iVar3 + 8),param_2);
      if (bVar1) {
        return;
      }
    }
    cVar2 = (**(code **)(*DAT_009a2380 + 0x10))(param_2);
    if (cVar2 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffd8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffd8,param_2);
      FUN_00462c40(*(undefined4 *)(param_1 + 0x30),&stack0xffffffd8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffd8);
    }
  }
  return;
}


