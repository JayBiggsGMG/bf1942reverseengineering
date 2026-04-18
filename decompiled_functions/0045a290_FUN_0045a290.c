// Function: FUN_0045a290
// Address: 0045a290


undefined4 __thiscall FUN_0045a290(int *param_1,char *param_2)

{
  int iVar1;
  double dVar2;
  
  if (param_2 != (char *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 9),param_2);
  }
  if (*param_1 == 1) {
    if (0xf < (uint)param_1[0xf]) {
      dVar2 = atof((char *)param_1[10]);
      param_1[8] = (int)(float)dVar2;
      return 1;
    }
    dVar2 = atof((char *)(param_1 + 10));
    param_1[8] = (int)(float)dVar2;
    return 1;
  }
  if (*param_1 == 0) {
    if (0xf < (uint)param_1[0xf]) {
      iVar1 = atoi((char *)param_1[10]);
      param_1[8] = iVar1;
      return 1;
    }
    iVar1 = atoi((char *)(param_1 + 10));
    param_1[8] = iVar1;
  }
  return 1;
}


