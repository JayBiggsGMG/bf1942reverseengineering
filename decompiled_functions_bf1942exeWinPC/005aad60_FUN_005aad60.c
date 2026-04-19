// Function: FUN_005aad60
// Address: 005aad60


void __thiscall
FUN_005aad60(int param_1,HANDLE param_2,undefined4 param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  BOOL BVar1;
  int *piVar2;
  undefined4 *puVar3;
  _FILETIME local_84;
  _FILETIME local_7c;
  undefined1 local_74 [4];
  undefined4 local_70;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  _FILETIME local_10;
  _FILETIME local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  local_70 = param_3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_6c,param_4);
  BVar1 = GetThreadTimes(param_2,&local_8,&local_10,&local_7c,&local_84);
  if (BVar1 != 0) {
    local_50 = __allmul(local_7c.dwHighDateTime,0,0,1);
    local_50 = local_50 + (ulonglong)local_7c.dwLowDateTime;
    local_48 = __allmul(local_84.dwHighDateTime,0,0,1);
    local_48 = local_48 + (ulonglong)local_84.dwLowDateTime;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_2c = 2;
    local_24 = 2;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_30 = 0x540be400;
    local_28 = 0x540be400;
    piVar2 = (int *)FUN_005a9da0(local_74,&param_2);
    if (*piVar2 != *(int *)(param_1 + 0x2534)) {
      FUN_005aad00(&param_2);
    }
    puVar3 = &local_70;
    FUN_005aaa40(&param_2);
    FUN_005a8e00(puVar3);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  return;
}


