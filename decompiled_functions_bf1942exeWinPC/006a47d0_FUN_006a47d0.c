// Function: FUN_006a47d0
// Address: 006a47d0


undefined4 __fastcall FUN_006a47d0(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  FUN_007d4e50();
  FUN_006a3150();
  FUN_0069ec10();
  FUN_007d4030(0);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x70))(0);
  iVar1 = *(int *)(DAT_00a5c630 + 0x20);
  pbVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(iVar1 + 0x34),"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (iVar1 + 0x18),pbVar2);
  return 1;
}


