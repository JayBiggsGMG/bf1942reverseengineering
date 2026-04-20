/*
 * Program: BF1942_r.exe
 * Function: FUN_006c1ea8
 * Entry: 006c1ea8
 * Naming: address-based
 */


float10 FUN_006c1ea8(float param_1,float param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  bVar1 = std::operator==(in_ECX,"+");
  if ((bVar1) || (bVar1 = std::operator==(in_ECX,"add"), bVar1)) {
    return (float10)param_1 + (float10)param_2;
  }
  bVar1 = std::operator==(in_ECX,"-");
  if ((bVar1) || (bVar1 = std::operator==(in_ECX,(char *)&PTR_LAB_00627570_3_00b7c6d8), bVar1)) {
    return (float10)param_1 - (float10)param_2;
  }
  bVar1 = std::operator==(in_ECX,"*");
  if ((bVar1) || (bVar1 = std::operator==(in_ECX,"mul"), bVar1)) {
    return (float10)param_1 * (float10)param_2;
  }
  bVar1 = std::operator==(in_ECX,"/");
  if ((!bVar1) && (bVar1 = std::operator==(in_ECX,"div"), !bVar1)) {
    return (float10)0.0;
  }
  return (float10)param_1 / (float10)param_2;
}


