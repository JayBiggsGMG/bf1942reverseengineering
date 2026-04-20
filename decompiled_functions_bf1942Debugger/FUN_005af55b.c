/*
 * Program: BF1942_r.exe
 * Function: FUN_005af55b
 * Entry: 005af55b
 * Naming: address-based
 */


void FUN_005af55b(void)

{
  int *piVar1;
  float *pfVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  float local_28;
  float fStack_24;
  float fStack_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x34))();
  local_8 = pfVar2[2];
  local_10 = *pfVar2;
  pfVar2 = (float *)(**(code **)(*in_ECX + 0x34))();
  local_1c = local_10 - *pfVar2;
  local_14 = local_8 - pfVar2[2];
  local_c = local_1c;
  local_8 = local_14;
  FUN_005af4d6(&local_c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_44,"DirectionArrow");
  piVar1 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))();
    (**(code **)(*piVar1 + 0x10))();
    local_8 = local_14;
    pfVar2 = (float *)(**(code **)(*in_ECX + 0x34))();
    local_28 = local_1c + *pfVar2;
    fStack_24 = pfVar2[1];
    fStack_20 = local_8 + pfVar2[2];
    local_1c = local_28;
    local_18 = fStack_24;
    local_14 = fStack_20;
    (**(code **)(*piVar1 + 0x38))(&local_28);
  }
  return;
}


