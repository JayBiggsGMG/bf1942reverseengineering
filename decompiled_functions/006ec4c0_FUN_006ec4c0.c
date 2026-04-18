// Function: FUN_006ec4c0
// Address: 006ec4c0


undefined4 FUN_006ec4c0(char param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  char *pcVar4;
  char *_Str;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_18c [16];
  undefined4 uStack_17c;
  undefined4 uStack_174;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_170;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_16c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_168;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_164;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_160;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_15c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_158;
  undefined2 auStack_138 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_134 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_118 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_118);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar2);
  pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x8d2f00;
  pbStack_160 = local_134;
  pbStack_15c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x8d622c;
  pbStack_164 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6ec503;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00580eb0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_118,pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_134);
  FUN_00583840();
  pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2;
  uStack_17c = 0x6ec53a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_174,local_118);
  uStack_17c = 0x6ec54a;
  pbStack_15c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                FUN_00445c40();
  pbStack_160 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6ec554;
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_134);
  if (cVar1 != '\0') {
    iVar3 = FUN_005838c0();
    pcVar4 = (char *)FUN_0045baf0();
    pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6ec592;
    FUN_00583890();
    pcVar4[iVar3] = '\0';
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54,pcVar4);
    pcVar4 = (char *)auStack_138;
    auStack_138[0] = 10;
    _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (abStack_54);
    pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6ec5c5;
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             strtok(_Str,pcVar4);
    pbVar2 = pbStack_164;
    while (pbStack_164 = pbVar5,
          pbStack_164 !=
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
      pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
      pbStack_15c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &DAT_00a76f10;
      pbStack_160 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0xd;
      pbStack_168 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6ec5e8;
      FUN_006caaa0();
      pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6ec5f1;
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               strtok((char *)0x0,(char *)auStack_138);
      pbVar2 = pbStack_164;
    }
    pbStack_164 = pbVar2;
    FUN_006c1520();
    FUN_00583870();
    FUN_0045bb60();
    if (param_1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_134,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_8c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a8,"");
      iVar3 = *DAT_009a9420;
      pbStack_158 = abStack_c4;
      pbStack_15c = abStack_e0;
      pbStack_160 = abStack_38;
      pbStack_164 = abStack_fc;
      pbStack_168 = abStack_70;
      pbStack_16c = abStack_8c;
      pbStack_170 = abStack_a8;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_18c,local_118);
      uStack_174 = FUN_00445ad0(abStack_1c);
      (**(code **)(iVar3 + 0x20))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_8c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_134);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  }
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_118);
  return 1;
}


