// Function: FUN_0061dad0
// Address: 0061dad0


float * __fastcall
FUN_0061dad0(float *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            float param_3,float param_4,float param_5,float param_6,float param_7,float param_8)

{
  bool bVar1;
  
  bVar1 = std::operator==(param_2,"+");
  if (!bVar1) {
    bVar1 = std::operator==(param_2,(char *)&PTR_LAB_0091557c);
    if (!bVar1) {
      bVar1 = std::operator==(param_2,"-");
      if (!bVar1) {
        bVar1 = std::operator==(param_2,"sub");
        if (!bVar1) {
          *param_1 = 0.0;
          param_1[1] = 0.0;
          param_1[2] = 0.0;
          return param_1;
        }
      }
      *param_1 = param_3 - param_6;
      param_1[1] = param_4 - param_7;
      param_1[2] = param_5 - param_8;
      return param_1;
    }
  }
  *param_1 = param_6 + param_3;
  param_1[1] = param_4 + param_7;
  param_1[2] = param_5 + param_8;
  return param_1;
}


