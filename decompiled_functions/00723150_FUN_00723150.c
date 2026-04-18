// Function: FUN_00723150
// Address: 00723150


void __thiscall
FUN_00723150(int param_1,int *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_00722a70(param_3);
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


