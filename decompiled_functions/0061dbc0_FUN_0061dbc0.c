// Function: FUN_0061dbc0
// Address: 0061dbc0


float * __fastcall
FUN_0061dbc0(float *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            float param_3,float param_4,float param_5,float param_6,float param_7,float param_8,
            float param_9,float param_10)

{
  bool bVar1;
  float local_10;
  float local_c;
  float local_8;
  
  bVar1 = std::operator==(param_2,"+");
  if ((bVar1) || (bVar1 = std::operator==(param_2,(char *)&PTR_LAB_0091557c), bVar1)) {
    local_10 = param_7 + param_3;
    local_c = param_8 + param_4;
    local_8 = param_5 + param_9;
    param_6 = param_10 + param_6;
  }
  else {
    bVar1 = std::operator==(param_2,"-");
    if ((!bVar1) && (bVar1 = std::operator==(param_2,"sub"), !bVar1)) {
      return param_1;
    }
    local_10 = param_3 - param_7;
    local_c = param_4 - param_8;
    local_8 = param_5 - param_9;
    param_6 = param_6 - param_10;
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  param_1[3] = param_6;
  return param_1;
}


