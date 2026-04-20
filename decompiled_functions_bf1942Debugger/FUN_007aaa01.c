/*
 * Program: BF1942_r.exe
 * Function: FUN_007aaa01
 * Entry: 007aaa01
 * Naming: address-based
 */


undefined4 FUN_007aaa01(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  char *_Str;
  uint uVar4;
  size_t sVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2b8 [16];
  undefined4 uStack_2a8;
  undefined4 uStack_2a0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_29c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_294;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_290;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_28c;
  char local_26c [260];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_168 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_14c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [32];
  char *local_14;
  char *local_10;
  undefined2 local_c;
  undefined1 uStack_a;
  
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00772f4d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar2);
  pbStack_28c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7aaa3d;
  sprintf(local_26c,"Settings/Profiles/%s/%s");
  FUN_00604db6();
  uStack_2a8 = 0x7aaa60;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_2a0,local_26c);
  uStack_2a8 = 0x7aaa6f;
  thunk_FUN_0047640c();
  pbStack_28c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7aaa78;
  cVar1 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  if (cVar1 != '\0') {
    iVar3 = FUN_00605003();
    _Str = (char *)thunk_FUN_00494ed3();
    local_14 = _Str;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    FUN_00604dd4();
    _Str[iVar3] = '\0';
    local_c = 0xa0d;
    uStack_a = 0;
    local_10 = strtok(_Str,(char *)&local_c);
    while (local_10 != (char *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_50,local_10);
      uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              length(local_50);
      sVar5 = strlen("PlayerName=");
      if (sVar5 < uVar4) {
        strlen("PlayerName=");
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 substr(local_50,(uint)local_34,0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_88,pbVar2);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_88,"PlayerName=");
        if (iVar3 == 0) {
          strlen(local_10);
          sVar5 = strlen("PlayerName=");
          pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::substr(local_50,(uint)local_34,sVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_6c,pbVar2);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
          pbStack_29c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x7aaba9;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&pbStack_294,local_6c);
          FUN_007aa285();
          break;
        }
      }
      local_10 = strtok((char *)0x0,(char *)&local_c);
    }
    thunk_FUN_00604d7c();
    thunk_FUN_00494f9e();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4,"");
    iVar3 = *DAT_00c54414;
    pbStack_28c = local_14c;
    pbStack_290 = local_f8;
    pbStack_294 = local_130;
    pbStack_29c = local_a4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_2b8,"Settings/GeneralOptions.con");
    uStack_2a0 = thunk_FUN_0047629d(local_168);
    (**(code **)(iVar3 + 0x20))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_168);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
  }
  FUN_00604dbc();
  return 1;
}


