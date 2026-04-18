// Function: FUN_0065dc50
// Address: 0065dc50


undefined1 __thiscall FUN_0065dc50(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  char *pcVar4;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [12];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_90 [16];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [128]
  ;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,2);
  p_Var5 = endl_exref;
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                           "rem\nrem *** Weather Data Base  ***\nrem");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var5);
  p_Var5 = endl_exref;
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                           "Weather.initWeather");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var5);
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2 != 0)) {
    FUN_0065d9b0();
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_80);
  iVar1 = *DAT_009a2380;
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_9c);
  uVar2 = (**(code **)(iVar1 + 0x24))(param_2,pcVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff54);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_90);
  return uVar2;
}


