/*
 * Program: BF1942_r.exe
 * Function: FUN_004d9204
 * Entry: 004d9204
 * Naming: address-based
 */


undefined4 FUN_004d9204(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  uint local_30;
  int local_2c;
  int local_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  local_28 = in_ECX;
  bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(in_ECX + 0x228),"");
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"host");
    thunk_FUN_0042ea3e((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(in_ECX + 0x228),in_ECX + 0x244,local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    if (*(char *)(DAT_00c1c248 + 0x3ee) == '\0') {
      iVar2 = thunk_FUN_0047fd50();
      if ((iVar2 != 0) || (*(char *)(DAT_00c1c248 + 0x2d4) != '\0')) {
        local_8 = (int *)DAT_00c54334;
        (**(code **)(*DAT_00c54414 + 0x90))();
        local_8 = (int *)FUN_0064d457();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"BFMultiPlayer\\GameServer.cpp");
        local_30 = DAT_00c54334;
        local_2c = FUN_006018db(2,local_24,0x2e9,local_4c);
        uVar3 = (**(code **)(*DAT_00c54414 + 0x90))();
        pcVar7 = " console=";
        uVar6 = local_30;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (local_2c + 0x40),"non-dedicated server using crc: texture=");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar6);
        pbVar4 = std::operator<<(pbVar4,pcVar7);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        *(uint *)(local_28 + 0x134) = (uint)local_8 ^ 0x61314213;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,"BFMultiPlayer\\GameServer.cpp");
        iVar2 = FUN_006018db(2,local_4c,0x2ed,local_24);
        piVar8 = local_8;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"TBM: local Content Crc32 : ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,(uint)piVar8);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        if (*(char *)(DAT_00c1c248 + 0x2d4) != '\0') {
          thunk_FUN_00472f94(local_8);
        }
      }
    }
    local_8 = (int *)(**(code **)(*DAT_00c285d0 + 8))(0x58165ffe);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 0xc))(0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"BFMultiPlayer\\GameServer.cpp");
      iVar2 = FUN_006018db(0,local_4c,0x30c,local_24);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Adding networkable for spawnPointManager");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      local_8[4] = -0x40800000;
      (**(code **)(*DAT_00c54380 + 0x1c))(local_8);
    }
    local_8 = (int *)(**(code **)(*DAT_00c24f28 + 8))(0x58165ffe);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 0xc))(0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"BFMultiPlayer\\GameServer.cpp");
      iVar2 = FUN_006018db(0,local_4c,0x317,local_24);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Adding networkable for ScoreManager");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      local_8[4] = -0x40800000;
      (**(code **)(*DAT_00c54380 + 0x1c))(local_8);
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


