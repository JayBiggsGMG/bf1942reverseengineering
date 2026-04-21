// Function: FUN_00625130
// Address: 00625130


void FUN_00625130(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    iVar1 = *(int *)(param_1 + 4);
    piVar2 = (int *)FUN_0045baf0(0x48);
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_1;
      piVar2[1] = iVar1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (piVar2 + 2),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_2 + 2));
      *(undefined1 *)(piVar2 + 9) = *(undefined1 *)(param_2 + 9);
      piVar2[10] = param_2[10];
      piVar2[0xc] = param_2[0xc];
      piVar2[0xd] = param_2[0xd];
      piVar2[0xe] = param_2[0xe];
      piVar2[0xf] = param_2[0xf];
      piVar2[0x10] = param_2[0x10];
      piVar2[0x11] = param_2[0x11];
    }
    FUN_006248e0(1);
    *(int **)(param_1 + 4) = piVar2;
    *(int **)piVar2[1] = piVar2;
  }
  return;
}


