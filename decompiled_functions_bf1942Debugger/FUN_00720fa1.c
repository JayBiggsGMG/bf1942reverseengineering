/*
 * Program: BF1942_r.exe
 * Function: FUN_00720fa1
 * Entry: 00720fa1
 * Naming: address-based
 */


undefined1 FUN_00720fa1(undefined4 param_1)

{
  undefined1 uVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  char *pcVar4;
  int in_ECX;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var5;
  undefined4 uVar6;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [20];
  undefined4 local_c;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0,2);
    p_Var5 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                             "rem\nrem *** Weather Data Base  ***\nrem");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var5);
    p_Var5 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                             "Weather.initWeather");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var5);
    iVar3 = FUN_007200e6();
    if (iVar3 != 0) {
      FUN_00720885(local_a0);
    }
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_a0);
    iVar3 = *DAT_00c4d2a0;
    uVar6 = 1;
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_20);
    uVar1 = (**(code **)(iVar3 + 0x24))(param_1,pcVar4,local_c,uVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_a0);
  }
  return uVar1;
}


