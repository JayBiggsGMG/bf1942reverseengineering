// Function: FUN_00403ce0
// Address: 00403ce0


void __thiscall
FUN_00403ce0(int param_1,int *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_00402e60(param_3);
  if (iVar2 != *(int *)(param_1 + 4)) {
    bVar1 = std::operator<(param_3,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(iVar2 + 0xc));
    if (!bVar1) {
      bVar1 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(iVar2 + 0xc),param_3);
      if ((bVar1) || (*(int *)(iVar2 + 0x28) <= *(int *)(param_3 + 0x1c))) {
        *param_2 = iVar2;
        return;
      }
    }
  }
  *param_2 = *(int *)(param_1 + 4);
  return;
}


