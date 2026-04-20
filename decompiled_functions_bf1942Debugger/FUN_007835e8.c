/*
 * Program: BF1942_r.exe
 * Function: FUN_007835e8
 * Entry: 007835e8
 * Naming: address-based
 */


undefined4 FUN_007835e8(undefined4 param_1,float param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00783273();
  local_14 = param_2;
  local_c = param_4;
  local_18 = DAT_00bfdc04;
  local_20 = DAT_00bfdc08;
  cVar4 = (**(code **)(*DAT_00c06104 + 0xbc))();
  if (cVar4 != '\0') {
    local_8 = 0.0;
    local_c = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
    (**(code **)(*DAT_00c06104 + 0xc4))(&local_8,&local_c,&local_14,&local_10);
    iVar5 = thunk_FUN_0047159c();
    local_14 = ((float)iVar5 / local_14) * (-local_8 + param_2);
    local_c = ((float)iVar5 / local_10) * (-local_c + param_4);
  }
  bVar3 = false;
  local_18 = local_18 * 0.125;
  bVar2 = false;
  local_8 = 1.4013e-45;
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &DAT_00d0caf8;
  local_1c = local_20 * 0.125;
  do {
    local_10 = (float)(int)local_8;
    if ((local_14 <= local_10 * local_18) && (!bVar3)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_90,pbVar7);
      bVar3 = true;
    }
    fVar1 = local_20 - local_10 * local_1c;
    if ((fVar1 < local_c != (fVar1 == local_c)) && (!bVar2)) {
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_3c,&DAT_00af43a8,local_8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_74,pbVar6);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      bVar2 = true;
    }
    if ((bVar3) && (bVar2)) break;
    local_8 = (float)((int)local_8 + 1);
    pbVar7 = pbVar7 + 0x1c;
  } while ((int)pbVar7 < 0xd0cbbd);
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_3c,local_90);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_58,pbVar7);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  FUN_00783292(local_90);
  FUN_00782f14();
  return param_1;
}


