/*
 * Program: BF1942_r.exe
 * Function: FUN_005bb0c7
 * Entry: 005bb0c7
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bb0c7(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  char *pcVar6;
  double dVar7;
  char *pcVar8;
  undefined1 uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_240 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_224 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_208 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_198 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_17c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_160 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_144 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_128 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_10c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  float *local_10;
  uint local_c;
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_64,"WorldObjTemplBF\\supplydepot.cpp");
  iVar1 = FUN_006018db(2,local_64,0x28b,local_80);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "TBM: ====================================");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_80,"WorldObjTemplBF\\supplydepot.cpp");
  local_c = *(uint *)(local_8 + 0x48);
  iVar1 = FUN_006018db(2,local_80,0x28c,local_64);
  pcVar8 = " : ";
  pcVar6 = " : ";
  fVar5 = *(float *)(local_8 + 0x180);
  dVar7 = _DAT_00c4d080;
  uVar4 = local_c;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "TBM: m_timeStamp ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
  pbVar2 = std::operator<<(pbVar2,pcVar6);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,dVar7);
  pbVar2 = std::operator<<(pbVar2,pcVar8);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  local_c = 0;
  iVar1 = thunk_FUN_00473733();
  if (iVar1 != 0) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_80,"WorldObjTemplBF\\supplydepot.cpp");
      iVar1 = FUN_006018db(2,local_80,0x290,local_64);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "TBM: ====================================");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_208,"WorldObjTemplBF\\supplydepot.cpp");
      iVar1 = FUN_006018db(2,local_208,0x291,local_1d0);
      uVar4 = local_c;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "TBM: i ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_208);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_17c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_160,"WorldObjTemplBF\\supplydepot.cpp");
      local_10 = (float *)(*(int *)(local_8 + 0x128) + local_c * 4);
      iVar1 = FUN_006018db(2,local_160,0x292,local_17c);
      fVar5 = *local_10;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "TBM: m_ammoStored[i] ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_160);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_17c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1ec,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1b4,"WorldObjTemplBF\\supplydepot.cpp");
      local_10 = *(float **)(local_8 + 0x148);
      iVar1 = FUN_006018db(2,local_1b4,0x293,local_1ec);
      fVar5 = *(float *)(local_c * 4 + (int)local_10);
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "TBM: m_ammoTime[i] ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1b4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1ec);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_144,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_128,"WorldObjTemplBF\\supplydepot.cpp");
      local_10 = *(float **)(*(int *)(local_8 + 0x11c) + 500);
      iVar3 = FUN_006018db(2,local_128,0x294,local_144);
      iVar1 = *(int *)(local_c * 4 + (int)local_10);
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "TBM: m_templ->m_ammoType[i] ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_128);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_144);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_240,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_224,"WorldObjTemplBF\\supplydepot.cpp");
      local_10 = (float *)(*(int *)(*(int *)(local_8 + 0x11c) + 0x214) + local_c * 4);
      iVar1 = FUN_006018db(2,local_224,0x295,local_240);
      fVar5 = *local_10;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "TBM: m_templ->m_ammoMaxStored[i] ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_224);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_240);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_198,"WorldObjTemplBF\\supplydepot.cpp");
      local_10 = (float *)(*(int *)(local_8 + 0x128) + local_c * 4);
      iVar1 = FUN_006018db(2,local_198,0x296,local_10c);
      fVar5 = *local_10;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "TBM: m_ammoStored[i] ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_198);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_f0,"WorldObjTemplBF\\supplydepot.cpp");
      local_10 = *(float **)(*(int *)(local_8 + 0x11c) + 0x224);
      iVar1 = FUN_006018db(2,local_f0,0x297,local_9c);
      fVar5 = *(float *)(local_c * 4 + (int)local_10);
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "TBM: m_templ->m_ammoPerSec[i] ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_d4,"WorldObjTemplBF\\supplydepot.cpp");
      local_10 = (float *)(*(int *)(*(int *)(local_8 + 0x11c) + 0x234) + local_c * 4);
      iVar1 = FUN_006018db(2,local_d4,0x298,local_b8);
      fVar5 = *local_10;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "TBM: m_templ->m_ammoPerSecInv[i] ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"WorldObjTemplBF\\supplydepot.cpp");
      local_10 = (float *)(*(int *)(*(int *)(local_8 + 0x11c) + 0x244) + local_c * 4);
      iVar1 = FUN_006018db(2,local_48,0x299,local_2c);
      fVar5 = *local_10;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "TBM: m_templ->m_ammoRestored[i] ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      local_c = local_c + 1;
      uVar4 = thunk_FUN_00473733();
    } while (local_c < uVar4);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"WorldObjTemplBF\\supplydepot.cpp");
  iVar1 = FUN_006018db(2,local_2c,0x29c,local_48);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),"TBM: ====");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"WorldObjTemplBF\\supplydepot.cpp");
  iVar1 = FUN_006018db(2,local_2c,0x29e,local_48);
  uVar4 = *(uint *)(local_8 + 0x154);
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "TBM: m_hpStored ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"WorldObjTemplBF\\supplydepot.cpp");
  iVar1 = FUN_006018db(2,local_2c,0x29f,local_48);
  fVar5 = *(float *)(*(int *)(local_8 + 0x11c) + 0x260);
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "TBM: m_templ->m_hpRestored ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"WorldObjTemplBF\\supplydepot.cpp");
  iVar1 = FUN_006018db(2,local_2c,0x2a0,local_48);
  fVar5 = *(float *)(*(int *)(local_8 + 0x11c) + 0x25c);
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "TBM: m_templ->m_hpMaxStored ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"WorldObjTemplBF\\supplydepot.cpp");
  iVar1 = FUN_006018db(2,local_2c,0x2a2,local_48);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),"TBM: ===");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  local_c = 0;
  iVar1 = thunk_FUN_00473733();
  if (iVar1 != 0) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"WorldObjTemplBF\\supplydepot.cpp");
      local_10 = (float *)(*(int *)(local_8 + 0x15c) + local_c * 4);
      iVar1 = FUN_006018db(2,local_2c,0x2a6,local_48);
      fVar5 = *local_10;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "TBM: m_armorStored[i] ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_b8,"WorldObjTemplBF\\supplydepot.cpp");
      local_10 = *(float **)(*(int *)(local_8 + 0x11c) + 0x2b8);
      iVar1 = FUN_006018db(2,local_b8,0x2a7,local_d4);
      fVar5 = *(float *)(local_c * 4 + (int)local_10);
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "TBM: m_templ->m_armorRestored[i] ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_9c,"WorldObjTemplBF\\supplydepot.cpp");
      local_10 = (float *)(*(int *)(*(int *)(local_8 + 0x11c) + 0x288) + local_c * 4);
      iVar1 = FUN_006018db(2,local_9c,0x2a8,local_f0);
      fVar5 = *local_10;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "TBM: m_templ->m_armorMaxStored[i] ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
      local_c = local_c + 1;
      uVar4 = thunk_FUN_00473733();
    } while (local_c < uVar4);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"WorldObjTemplBF\\supplydepot.cpp");
  iVar1 = FUN_006018db(2,local_2c,0x2ab,local_48);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),"TBM: ===");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"WorldObjTemplBF\\supplydepot.cpp");
  iVar1 = FUN_006018db(2,local_2c,0x2ad,local_48);
  uVar9 = *(undefined1 *)(*(int *)(local_8 + 0x11c) + 0x1ed);
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "TBM: m_templ->m_workOnSoldiers ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,(bool)uVar9);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"WorldObjTemplBF\\supplydepot.cpp");
  iVar1 = FUN_006018db(2,local_2c,0x2ae,local_48);
  uVar9 = *(undefined1 *)(*(int *)(local_8 + 0x11c) + 0x1ec);
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "TBM: m_templ->m_workOnVehicles ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,(bool)uVar9);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  return;
}


