/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004930ba
 * Entry: 00404bf6
 * Naming: address-based
 */


undefined4 thunk_FUN_004930ba(char *param_1)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  double dVar3;
  
  if (param_1 != (char *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 9),param_1);
  }
  if (*in_ECX == 1) {
    if ((uint)in_ECX[0xf] < 0x10) {
      piVar1 = in_ECX + 10;
    }
    else {
      piVar1 = (int *)in_ECX[10];
    }
    dVar3 = atof((char *)piVar1);
    in_ECX[8] = (int)(float)dVar3;
  }
  else if (*in_ECX == 0) {
    if ((uint)in_ECX[0xf] < 0x10) {
      piVar1 = in_ECX + 10;
    }
    else {
      piVar1 = (int *)in_ECX[10];
    }
    iVar2 = atoi((char *)piVar1);
    in_ECX[8] = iVar2;
  }
  return 1;
}


