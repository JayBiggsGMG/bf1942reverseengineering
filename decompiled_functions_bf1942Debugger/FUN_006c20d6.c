/*
 * Program: BF1942_r.exe
 * Function: FUN_006c20d6
 * Entry: 006c20d6
 * Naming: address-based
 */


void FUN_006c20d6(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  bool bVar1;
  float *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  float local_10;
  float local_c;
  
  bVar1 = std::operator==(in_EDX,"+");
  if ((bVar1) || (bVar1 = std::operator==(in_EDX,"add"), bVar1)) {
    local_10 = param_4 + param_1;
    local_c = param_2 + param_5;
    param_3 = param_3 + param_6;
  }
  else {
    bVar1 = std::operator==(in_EDX,"-");
    if ((!bVar1) && (bVar1 = std::operator==(in_EDX,(char *)&PTR_LAB_00627570_3_00b7c6d8), !bVar1))
    {
      *in_ECX = 0.0;
      in_ECX[1] = 0.0;
      in_ECX[2] = 0.0;
      return;
    }
    local_10 = param_1 - param_4;
    local_c = param_2 - param_5;
    param_3 = param_3 - param_6;
  }
  *in_ECX = local_10;
  in_ECX[1] = local_c;
  in_ECX[2] = param_3;
  return;
}


