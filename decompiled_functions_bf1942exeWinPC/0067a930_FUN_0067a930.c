// Function: FUN_0067a930
// Address: 0067a930


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_0067a930(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [20];
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  iVar2 = 0;
  for (uVar3 = 0;
      (iVar1 = *(int *)(param_1 + 4), iVar1 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 8) - iVar1 >> 5))); uVar3 = uVar3 + 1) {
    if (*(int *)(iVar2 + 0x1c + iVar1) == *(int *)(*(uint *)(param_1 + 0x10) * 0x20 + 0x1c + iVar1))
    {
      if (local_8 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                  (local_1c," ");
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(*(int *)(param_1 + 4) + iVar2));
    }
    else if (*(uint *)(param_1 + 0x10) < uVar3) break;
    iVar2 = iVar2 + 0x20;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_2;
}


