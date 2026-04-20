/*
 * Program: BF1942_r.exe
 * Function: FUN_007aea4d
 * Entry: 007aea4d
 * Naming: address-based
 */


undefined1 FUN_007aea4d(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  undefined1 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a0 [20];
  undefined4 uStack_18c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_184 [20];
  undefined4 uStack_170;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_168 [8];
  undefined4 uStack_160;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  uint local_c;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"BFMenu\\CampaignMenu.cpp");
  uStack_160 = 0x7aea94;
  iVar3 = FUN_006018db();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                  "initCampaign");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  FUN_007b2020();
  thunk_FUN_00484985();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"Bf1942/Game/CampaignMapList.con");
  uStack_160 = 0x7aeafa;
  FUN_0060538d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  cVar1 = FUN_00604dc8();
  if (cVar1 == '\0') {
    uVar6 = 0;
  }
  else {
    while( true ) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      cVar1 = FUN_00605176();
      if (cVar1 == '\0') break;
      cVar1 = FUN_00605176();
      if (cVar1 == '\0') break;
      bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_48);
      if (bVar2) break;
      bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_2c);
      if (bVar2) break;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_64,"BFMenu\\CampaignMenu.cpp");
      uStack_160 = 0x7aeb80;
      iVar3 = FUN_006018db();
      pcVar8 = "\' to maplist for campaign";
      pbVar7 = local_2c;
      uStack_160 = 0x7aeb94;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "dep: hack-adding map \'");
      pbVar4 = std::operator<<(pbVar4,pbVar7);
      std::operator<<(pbVar4,pcVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
      uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(local_2c);
      if (uVar5 != 0) {
        local_c = uVar5 - 1;
        do {
          pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::operator[](local_2c,local_c);
          if (*pcVar8 != '\r') {
            pcVar8 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     operator[](local_2c,local_c);
            if (*pcVar8 != ' ') break;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
                    (local_2c,local_c,*(uint *)npos_exref);
        } while( true );
      }
      uStack_170 = 0x7aec18;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_168,"bf1942");
      uStack_18c = 0x7aec28;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_184,"GPM_CQ");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1a0,local_2c);
      thunk_FUN_00481d22();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    thunk_FUN_00604d7c();
    FUN_007ae479();
    iVar3 = FUN_008e46c0();
    *(char *)(local_10 + 0x71) = '\x01' - (iVar3 != 1);
    uVar6 = 1;
  }
  FUN_00604dbc();
  return uVar6;
}


