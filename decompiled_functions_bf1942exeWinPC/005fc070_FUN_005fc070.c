// Function: FUN_005fc070
// Address: 005fc070


void __thiscall
FUN_005fc070(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return;
  }
  do {
    iVar1 = *(int *)(param_4 + 4);
    iVar2 = *(int *)(iVar1 + 4);
    piVar3 = (int *)FUN_0045baf0(0x24);
    if (piVar3 != (int *)0x0) {
      piVar3[1] = iVar2;
      *piVar3 = iVar1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (piVar3 + 2),param_2);
    }
    FUN_00411890(1);
    *(int **)(iVar1 + 4) = piVar3;
    param_2 = param_2 + 0x1c;
    *(int **)piVar3[1] = piVar3;
  } while (param_2 != param_3);
  *param_1 = param_4;
  return;
}


