// Function: FUN_006e5370
// Address: 006e5370


void __fastcall FUN_006e5370(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_90 [4];
  undefined4 uStack_8c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_84 [8];
  undefined4 uStack_7c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_78;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_74;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_70;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6e5388;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"Custom");
  pbStack_70 = local_1c;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 0x2c);
  pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6e539f;
  FUN_00581520();
  iVar2 = FUN_00580ef0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (iVar2 == 0) {
    pcVar4 = "Custom";
LAB_006e5420:
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5428;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (this,pcVar4);
  }
  else {
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e53de;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"Default")
    ;
    pbStack_70 = local_1c;
    pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e53f2;
    FUN_00581520();
    iVar2 = FUN_00580ef0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    if (iVar2 == 0) {
      pcVar4 = "Default";
      goto LAB_006e5420;
    }
  }
  pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6e543f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_54,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(*(int *)(DAT_00a5c630 + 0xc) + 8));
  uStack_8c = 0x6e544b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84,this);
  FUN_006e5b00();
  uStack_8c = 0x6e546a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84,local_54);
  FUN_006d5340();
  pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6e5480;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"Default");
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (param_1 + 0xc);
  iVar2 = FUN_00580ef0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (iVar2 == 0) {
    uStack_8c = 0x6e54b4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_84,"Custom");
    FUN_006e5b00();
  }
  FUN_00583840();
  pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2;
  pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_90,"Settings/Profile.con");
  pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00445c40(local_1c);
  uStack_7c = 0x6e54f4;
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (cVar1 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_74 = local_1c;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91e3a4;
    pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e551c;
    FUN_00580eb0();
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5529;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_74 = local_1c;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bf4;
    pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e554b;
    FUN_00580eb0();
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5558;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    FUN_00583870();
  }
  pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2;
  pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_90,"Settings/Controls.con");
  pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00445c40(local_1c);
  uStack_7c = 0x6e559b;
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (cVar1 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_74 = local_1c;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91e3a4;
    pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e55c7;
    FUN_00580eb0();
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e55d4;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e55eb;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar3);
    pbStack_78 = local_1c;
    pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    uStack_7c = 0x6e55fb;
    FUN_00580eb0();
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5608;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e561f;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar3);
    pbStack_78 = local_1c;
    pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    uStack_7c = 0x6e562f;
    FUN_00580eb0();
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e563c;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5653;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar3);
    pbStack_78 = local_1c;
    pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    uStack_7c = 0x6e5663;
    FUN_00580eb0();
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5670;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5687;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar3);
    pbStack_78 = local_1c;
    pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    uStack_7c = 0x6e5697;
    FUN_00580eb0();
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e56a4;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    FUN_00583870();
  }
  pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2;
  pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_90,"Settings/Sound.con");
  pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00445c40(local_1c);
  uStack_7c = 0x6e56e7;
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (cVar1 != '\0') {
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5708;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar3);
    pbStack_78 = local_38;
    pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91e3b4;
    uStack_7c = 0x6e5718;
    FUN_00580eb0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_74 = local_1c;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91e3a4;
    pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5733;
    FUN_00580eb0();
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5740;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              (local_38);
    pbStack_74 = local_1c;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91e39c;
    pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5764;
    FUN_00580eb0();
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5771;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    FUN_00583870();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2;
  pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_90,"Settings/Video.con");
  pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00445c40(local_1c);
  uStack_7c = 0x6e57be;
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (cVar1 != '\0') {
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e57df;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar3);
    pbStack_78 = local_38;
    pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91e3b4;
    uStack_7c = 0x6e57ef;
    FUN_00580eb0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_74 = local_1c;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91e3a4;
    pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e580a;
    FUN_00580eb0();
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5817;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              (local_38);
    pbStack_74 = local_1c;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91e39c;
    pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e583b;
    FUN_00580eb0();
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5848;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    FUN_00583870();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2;
  pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_90,"Settings/GeneralOptions.con");
  pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00445c40(local_1c);
  uStack_7c = 0x6e5895;
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (cVar1 != '\0') {
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e58b6;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar3);
    pbStack_78 = local_38;
    pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91e3b4;
    uStack_7c = 0x6e58c6;
    FUN_00580eb0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3)
    ;
    pbStack_74 = local_1c;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91e3a4;
    pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e58e1;
    FUN_00580eb0();
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e58ee;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              (local_38);
    pbStack_74 = local_1c;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x91e39c;
    pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5912;
    FUN_00580eb0();
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e591f;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    FUN_00583870();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  FUN_006d5690();
  if (*(int *)(param_1 + 0x60) == -1) {
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x10) + 0x2c);
  }
  if (*(int *)(param_1 + 0x5c) == -1) {
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x10) + 0x24);
  }
  if (*(int *)(param_1 + 100) == -1) {
    *(uint *)(param_1 + 100) = (uint)*(byte *)(*(int *)(DAT_00a5c630 + 0x14) + 0x11);
  }
  if (*(int *)(param_1 + 0x68) == -1) {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x14) + 0xc);
  }
  FUN_006b3080();
  FUN_006b3720();
  FUN_006b0520();
  FUN_006b0db0();
  FUN_006c64f0();
  pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6e59f2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"Custom");
  iVar2 = FUN_00580ef0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (iVar2 == 0) {
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5a22;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"Custom");
  }
  else {
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5a39;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"Default")
    ;
    iVar2 = FUN_00580ef0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    if (iVar2 != 0) goto LAB_006e5a9a;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5a69;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"Default")
    ;
  }
  pbStack_70 = local_1c;
  pbStack_74 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6e5a7d;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00581520();
  pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6e5a86;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (this,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
LAB_006e5a9a:
  uStack_8c = 0x6e5ab3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84,local_54);
  FUN_006d5340();
  FUN_006d6450();
  FUN_006c56b0();
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  return;
}


