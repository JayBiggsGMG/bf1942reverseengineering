// Function: FUN_004482f0
// Address: 004482f0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_004482f0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [16];
  undefined4 uStack_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [4];
  char **local_34 [5];
  uint local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"BF1942");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x930));
  if (local_20 < 0x10) {
    local_34[0] = (char **)local_34;
  }
  uStack_54 = 0x448334;
  iVar1 = _stricmp((char *)local_34[0],"BF1942");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_64,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000008);
    iVar1 = FUN_00447980();
    for (uVar2 = 0;
        (*(int *)(iVar1 + 0xac) != 0 &&
        (uVar2 < (uint)((*(int *)(iVar1 + 0xb0) - *(int *)(iVar1 + 0xac)) / 0x1c)));
        uVar2 = uVar2 + 1) {
      FUN_00459850();
    }
  }
  FUN_004598c0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return param_2;
}


