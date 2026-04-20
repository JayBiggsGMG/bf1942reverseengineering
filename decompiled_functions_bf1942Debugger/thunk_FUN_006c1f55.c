/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_006c1f55
 * Entry: 006c2019
 * Naming: address-based
 */


int thunk_FUN_006c1f55(int param_1)

{
  bool bVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  
  bVar1 = std::operator==(in_EDX,"+");
  if ((bVar1) || (bVar1 = std::operator==(in_EDX,"add"), bVar1)) {
    return param_1 + in_ECX;
  }
  bVar1 = std::operator==(in_EDX,"-");
  if ((bVar1) || (bVar1 = std::operator==(in_EDX,(char *)&PTR_LAB_00627570_3_00b7c6d8), bVar1)) {
    return in_ECX - param_1;
  }
  bVar1 = std::operator==(in_EDX,"*");
  if ((bVar1) || (bVar1 = std::operator==(in_EDX,"mul"), bVar1)) {
    return in_ECX * param_1;
  }
  bVar1 = std::operator==(in_EDX,"/");
  if ((!bVar1) && (bVar1 = std::operator==(in_EDX,"div"), !bVar1)) {
    return 0;
  }
  return in_ECX / param_1;
}


