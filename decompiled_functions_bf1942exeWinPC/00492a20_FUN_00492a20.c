// Function: FUN_00492a20
// Address: 00492a20


void FUN_00492a20(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,param_1);
  iVar2 = DAT_0097aa34;
  iVar1 = *(int *)(DAT_0097aa34 + 4);
  piVar3 = (int *)FUN_0045baf0(0x24);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar2;
    piVar3[1] = iVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (piVar3 + 2),local_1c);
  }
  FUN_00411890(1);
  *(int **)(iVar2 + 4) = piVar3;
  *(int **)piVar3[1] = piVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


