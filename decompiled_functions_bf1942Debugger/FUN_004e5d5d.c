/*
 * Program: BF1942_r.exe
 * Function: FUN_004e5d5d
 * Entry: 004e5d5d
 * Naming: address-based
 */


void FUN_004e5d5d(void)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  uint uVar4;
  char *pcVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_898 [8];
  undefined4 uStack_890;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_270 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_254 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_238 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_21c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_200 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_190 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_174 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_158 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_13c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_120 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_104 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = in_ECX + 0x24c;
  iVar2 = FUN_005207d7();
  if (iVar2 == 0) {
    FUN_0078b179();
    return;
  }
  if (iVar2 == 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_174,"BFMultiPlayer\\GameClient.cpp");
    uStack_890 = 0x4e6059;
    iVar2 = FUN_006018db();
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x22c);
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Should restart exe and reconnect to server ");
    std::operator<<(pbVar3,pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_174);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e4);
    *(undefined1 *)(in_ECX + 0x248) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1ac,"BFMultiPlayer\\GameClient.cpp");
    uStack_890 = 0x4e60e0;
    iVar2 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "dep: checking if next mod is installed");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1ac);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    FUN_004e5ab5();
    iVar2 = *DAT_00c4d2a0;
    uStack_890 = 0x4e613d;
    pcVar5 = (char *)std::operator+((char *)local_270,
                                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)"mods/");
    std::operator+(local_254,pcVar5);
    cVar1 = (**(code **)(iVar2 + 0x10))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_254);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_270);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_b0,"BFMultiPlayer\\GameClient.cpp");
      uStack_890 = 0x4e6241;
      iVar2 = FUN_006018db();
      pcVar5 = ", can\'t reconnect to server";
      pbVar6 = local_24;
      uStack_890 = 0x4e6255;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "dep: no init.con for ");
      pbVar3 = std::operator<<(pbVar3,pbVar6);
      std::operator<<(pbVar3,pcVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120,"");
      FUN_0078bf50();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_5c,"BFMultiPlayer\\GameClient.cpp");
      uStack_890 = 0x4e61ae;
      iVar2 = FUN_006018db();
      pcVar5 = " installed; joining again";
      pbVar6 = local_24;
      uStack_890 = 0x4e61c2;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "mod ");
      pbVar3 = std::operator<<(pbVar3,pbVar6);
      std::operator<<(pbVar3,pcVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_898,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x22c));
      FUN_0078b3cf();
    }
    pbVar6 = local_24;
  }
  else if (iVar2 == 2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_200,"BFMultiPlayer\\GameClient.cpp");
    uStack_890 = 0x4e5fad;
    iVar2 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Should return to menu (respawn exe?)");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_200);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
    *(undefined1 *)(in_ECX + 0x248) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_238,"");
    FUN_0078bf50();
    pbVar6 = local_238;
  }
  else {
    if (iVar2 != 3) {
      if (iVar2 != 4) {
        return;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_158,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_21c,"BFMultiPlayer\\GameClient.cpp");
      uStack_890 = 0x4e5dea;
      iVar2 = FUN_006018db();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "WaitServer Error");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_21c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_158);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94,"");
      FUN_0078bf50();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
      *(undefined1 *)(in_ECX + 0x248) = 0;
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_190,"BFMultiPlayer\\GameClient.cpp");
    uStack_890 = 0x4e5e8e;
    iVar2 = FUN_006018db();
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x22c);
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Initiating wait for server ");
    std::operator<<(pbVar3,pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_190);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(in_ECX + 0x22c));
    if (uVar4 == 0) {
      return;
    }
    cVar1 = FUN_005206ed();
    if (cVar1 != '\0') {
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c8,"BFMultiPlayer\\GameClient.cpp");
    uStack_890 = 0x4e5f3b;
    iVar2 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Wait for server failed.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c8);
    pbVar6 = local_104;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar6);
  return;
}


