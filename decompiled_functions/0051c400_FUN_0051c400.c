// Function: FUN_0051c400
// Address: 0051c400


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_0051c400(basic_istream<char,struct_std::char_traits<char>_> *param_1,int param_2)

{
  basic_istream<char,struct_std::char_traits<char>_> *pbVar1;
  char *pcVar2;
  float *pfVar3;
  char *pcVar4;
  bool *pbVar5;
  char local_fd;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  char local_c4 [64];
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [132]
  ;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
  std::basic_istream<char,struct_std::char_traits<char>_>::getline(param_1,local_c4,0x40,'/');
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc,local_c4);
  std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_84,local_fc,1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
  FUN_0051c2a0();
  pbVar5 = (bool *)(param_2 + 0xc);
  pcVar4 = &local_fd;
  pfVar3 = (float *)(param_2 + 8);
  pcVar2 = &local_fd;
  pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
                     (param_1,(float *)(param_2 + 4));
  pbVar1 = std::operator>>(pbVar1,pcVar2);
  pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar1,pfVar3);
  pbVar1 = std::operator>>(pbVar1,pcVar4);
  std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar1,pbVar5);
  std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_84);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
  return param_1;
}


