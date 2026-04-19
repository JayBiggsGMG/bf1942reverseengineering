// Function: FUN_006eae40
// Address: 006eae40


undefined4 FUN_006eae40(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  char *pcVar4;
  char *_Str;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_16c [16];
  undefined4 uStack_15c;
  undefined4 uStack_154;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_150;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_14c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_148;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_144;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_140;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_138;
  undefined2 auStack_11c [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_118 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_108 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_98 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  undefined1 auStack_1c [28];
  
  FUN_006c4a00();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar2);
  pbStack_138 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x8d2f00;
  pbStack_140 = local_118;
  pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x8d622c;
  pbStack_144 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6eae8c;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00580eb0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_e0,pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_118);
  FUN_00583840();
  pbStack_138 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2;
  uStack_15c = 0x6eaec3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_154,local_e0);
  uStack_15c = 0x6eaed3;
  pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                FUN_00445c40();
  pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6eaedd;
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_118);
  if (cVar1 != '\0') {
    iVar3 = FUN_005838c0();
    pcVar4 = (char *)FUN_0045baf0();
    pbStack_138 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6eaf15;
    FUN_00583890();
    pcVar4[iVar3] = '\0';
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc,pcVar4);
    pcVar4 = (char *)auStack_11c;
    auStack_11c[0] = 10;
    _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (abStack_fc);
    pbStack_138 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6eaf43;
    pcVar4 = strtok(_Str,pcVar4);
    pbVar2 = pbStack_144;
    while (pbStack_144 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)pcVar4,
          pbStack_144 !=
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
      pbStack_138 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
      pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &DAT_00a74600;
      pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0xd;
      pbStack_148 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6eaf66;
      FUN_006caaa0();
      pbStack_138 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6eaf6f;
      pcVar4 = strtok((char *)0x0,(char *)auStack_11c);
      pbVar2 = pbStack_144;
    }
    pbStack_144 = pbVar2;
    FUN_006c1520();
    FUN_00583870();
    FUN_0045bb60();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_118,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_8c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a8,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc,"");
  iVar3 = *DAT_009a9420;
  pbStack_138 = abStack_8c;
  pbStack_13c = abStack_a8;
  pbStack_140 = abStack_70;
  pbStack_144 = abStack_38;
  pbStack_148 = abStack_c4;
  pbStack_14c = abStack_54;
  pbStack_150 = abStack_fc;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_16c,local_e0)
  ;
  uStack_154 = FUN_00445ad0(auStack_1c);
  (**(code **)(iVar3 + 0x20))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffedc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_140);
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108);
  return 1;
}


