// Function: FUN_0059aa60
// Address: 0059aa60


undefined4 __fastcall
FUN_0059aa60(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  char cVar1;
  char *_Str1;
  int iVar2;
  char *_Str2;
  size_t _MaxCount;
  
  _MaxCount = 2;
  _Str2 = "c_";
  _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (param_1);
  iVar2 = _strnicmp(_Str1,_Str2,_MaxCount);
  if (iVar2 == 0) {
    cVar1 = (**(code **)(*DAT_009a9420 + 0x38))(param_1,param_2);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*DAT_009a9424 + 0x38))(param_1,param_2);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}


