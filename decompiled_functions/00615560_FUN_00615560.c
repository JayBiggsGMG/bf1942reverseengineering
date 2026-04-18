// Function: FUN_00615560
// Address: 00615560


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00615560(undefined4 param_1,float param_2,float param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_7)

{
  float *pfVar1;
  int iVar2;
  undefined4 local_38;
  undefined4 local_34;
  float local_30 [5];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (param_2 == _DAT_008c41e8) {
    param_2 = -999999.0;
  }
  if (param_3 == _DAT_008c41e8) {
    param_3 = -999999.0;
  }
  if (param_2 == _DAT_008c53c8) {
    param_2 = 999999.0;
  }
  if (param_3 == _DAT_008c53c8) {
    param_3 = 999999.0;
  }
  pfVar1 = local_30;
  iVar2 = 2;
  do {
    *pfVar1 = 0.0;
    pfVar1[1] = 0.0;
    pfVar1 = pfVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  local_38 = param_1;
  local_30[0] = param_2;
  local_30[1] = param_3;
  local_34 = param_4;
  local_30[2] = (float)param_5;
  local_30[3] = (float)param_6;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1c,param_7);
  local_30[4] = -NAN;
  FUN_006153f0(&local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


