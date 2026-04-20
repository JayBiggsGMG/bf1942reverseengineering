/*
 * Program: BF1942_r.exe
 * Function: FUN_0061a7e8
 * Entry: 0061a7e8
 * Naming: address-based
 */


void FUN_0061a7e8(HANDLE param_1,undefined4 param_2,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_3)

{
  BOOL BVar1;
  int *piVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 local_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  undefined8 local_64;
  undefined8 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  _FILETIME local_24;
  _FILETIME local_1c;
  _FILETIME local_14;
  _FILETIME local_c;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  local_84 = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_80,param_3);
  BVar1 = GetThreadTimes(param_1,&local_24,&local_1c,&local_c,&local_14);
  if (BVar1 != 0) {
    local_64 = __allmul(local_c.dwHighDateTime,0,0,1);
    local_64 = local_64 + (ulonglong)local_c.dwLowDateTime;
    local_5c = __allmul(local_14.dwHighDateTime,0,0,1);
    local_5c = local_5c + (ulonglong)local_14.dwLowDateTime;
    local_40 = 2;
    local_38 = 2;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_44 = 0x540be400;
    local_3c = 0x540be400;
    piVar2 = (int *)FUN_0061986a(&param_2,&param_1);
    if (*piVar2 != *(int *)(in_ECX + 0x2534)) {
      FUN_0061a792(&param_1);
    }
    puVar3 = &local_84;
    FUN_0061a478(&param_1);
    FUN_00617e8d(puVar3);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  return;
}


