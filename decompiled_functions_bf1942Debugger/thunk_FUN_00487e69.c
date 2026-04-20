/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00487e69
 * Entry: 00405911
 * Naming: address-based
 */


undefined4 thunk_FUN_00487e69(undefined4 param_1)

{
  DWORD DVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  uint uVar4;
  BOOL BVar5;
  DWORD in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_460 [4];
  undefined4 uStack_45c;
  undefined4 uStack_458;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_124 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_108 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [12];
  CHAR aCStack_1c [16];
  DWORD DStack_c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_8;
  
  DAT_00c1c240 = 1;
  DStack_c = in_ECX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_28,"BFMainNewRend\\Setup.cpp");
  iVar2 = FUN_006018db();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "Setup::loadServerSettings");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
  thunk_FUN_00484e68();
  thunk_FUN_00485020();
  thunk_FUN_00426665();
  *(undefined4 *)(in_ECX + 0x6e8) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44,"");
  iVar2 = *DAT_00c54414;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (abStack_7c,"Settings/");
  std::operator+(abStack_460,pbVar3);
  DVar1 = DStack_c;
  thunk_FUN_0047629d(abStack_124);
  (**(code **)(iVar2 + 0x20))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_124);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98);
  pbStack_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              (DVar1 + 0x508);
  while( true ) {
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      (pbStack_8,"_",0);
    if (uVar4 == *(uint *)npos_exref) break;
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            find_first_of(pbStack_8,"_",0);
    uStack_458 = 0x488067;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
              (pbStack_8,uVar4,1," ");
  }
  if (*(uint *)(DVar1 + 0x51c) == 0) {
    DStack_c = 0x10;
    BVar5 = GetComputerNameA(aCStack_1c,&DStack_c);
    if (BVar5 == 0) {
      strcpy(aCStack_1c,"unknown");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_98,"BFMainNewRend\\Setup.cpp");
      uStack_458 = 5;
      uStack_45c = 0x4880e6;
      iVar2 = FUN_006018db();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Couldn\'t look up hostname, using \"unknown\" instead.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbStack_8,aCStack_1c);
  }
  else if (0x1f < *(uint *)(DVar1 + 0x51c)) {
    uStack_458 = 0x488139;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             substr(pbStack_8,(uint)abStack_7c,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbStack_8,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
  }
  if (0x1e < *(uint *)(DVar1 + 0x580)) {
    uStack_458 = 0x48816b;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             substr((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (DVar1 + 0x56c),(uint)abStack_7c,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (DVar1 + 0x56c),pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
  }
  if ((*(char *)(DVar1 + 0x2d4) != '\0') || (*(char *)(DVar1 + 0x2d5) != '\0')) {
    *(undefined1 *)(DVar1 + 0x3ee) = 0;
    *(undefined1 *)(DVar1 + 0x524) = 0;
  }
  *(undefined1 *)(DVar1 + 0x3ee) = 0;
  *(undefined1 *)(DVar1 + 0x726) = 0;
  DAT_00c1c240 = 0;
  thunk_FUN_0042639d();
  return param_1;
}


