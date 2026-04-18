// Function: FUN_007f9b80
// Address: 007f9b80


void __thiscall
FUN_007f9b80(int param_1,int *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_00620050(param_3);
  if (iVar2 != *(int *)(param_1 + 4)) {
    bVar1 = std::operator<(param_3,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(iVar2 + 0xc));
    if (!bVar1) {
      *param_2 = iVar2;
      return;
    }
  }
  *param_2 = *(int *)(param_1 + 4);
  return;
}


