// Function: FUN_00470b80
// Address: 00470b80


void __thiscall FUN_00470b80(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_00470ac0(param_3);
  if (iVar2 != *(int *)(param_1 + 4)) {
    if (*(int *)(iVar2 + 0xc) <= *param_3) {
      if (*param_3 <= *(int *)(iVar2 + 0xc)) {
        bVar1 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(param_3 + 1),
                               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(iVar2 + 0x10));
        if (bVar1) goto LAB_00470bca;
      }
      *param_2 = iVar2;
      return;
    }
  }
LAB_00470bca:
  *param_2 = *(int *)(param_1 + 4);
  return;
}


