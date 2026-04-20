/*
 * Program: BF1942_r.exe
 * Function: FUN_007c1972
 * Entry: 007c1972
 * Naming: address-based
 */


undefined4 FUN_007c1972(char param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  char *_Str;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_244;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_240;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_238;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_234;
  char *_Delim;
  char local_210 [260];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_10c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  char *local_10;
  char local_8;
  char cStack_7;
  
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00772f4d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar2);
  pbStack_234 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7c19b2;
  sprintf(local_210,"%s/%s/%s");
  FUN_00604db6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_244,local_210);
  thunk_FUN_0047640c(local_48);
  cStack_7 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  if (cStack_7 != '\0') {
    iVar3 = FUN_00605003();
    local_10 = (char *)thunk_FUN_00494ed3();
    FUN_00604dd4();
    local_10[iVar3] = '\0';
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,local_10);
    _Delim = &local_8;
    local_8 = '\n';
    cStack_7 = '\0';
    _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_2c);
    while( true ) {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               strtok(_Str,_Delim);
      if (pbVar2 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0) break;
      pbStack_238 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7c1a5c;
      pbStack_234 = pbVar2;
      cVar1 = FUN_007a11bf();
      if (cVar1 == '\0') {
        pbStack_238 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x7c1a76;
        pbStack_234 = pbVar2;
        FUN_007a11bf();
      }
      _Delim = &local_8;
      _Str = (char *)0x0;
    }
    FUN_00798f6c();
    thunk_FUN_00604d7c();
    thunk_FUN_00494f9e();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  pbStack_240 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7c1abd;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_238,local_210);
  pbStack_240 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7c1acc;
  thunk_FUN_0047629d();
  if (param_1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    pbStack_234 = local_64;
    pbStack_238 = local_b8;
    pbStack_240 = local_2c;
    pbStack_244 = local_f0;
    (**(code **)(*DAT_00c54414 + 0x20))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
  FUN_00604dbc();
  return 1;
}


