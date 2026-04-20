/*
 * Program: BF1942_r.exe
 * Function: FUN_006a86d4
 * Entry: 006a86d4
 * Naming: address-based
 */


undefined4 FUN_006a86d4(uint *param_1)

{
  byte *pbVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  uint uVar9;
  int iVar10;
  int in_ECX;
  char *pcVar11;
  uint uVar12;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_19c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_180 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_164 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_148 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_12c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int *local_14;
  int local_10;
  uint local_c;
  char local_5;
  
  if (*(int *)(in_ECX + 0x160) == 0) {
    iVar4 = FUN_006a5599();
    *(int *)(in_ECX + 0x160) = iVar4;
  }
LAB_006a8a2c:
  while( true ) {
    uVar9 = (**(code **)(**(int **)(in_ECX + 0x5c) + 8))(*(undefined4 *)(in_ECX + 0x54),0x5c0);
    if ((int)uVar9 < 1) {
      *(undefined4 *)(in_ECX + 0x40) = 0;
      return 8;
    }
    local_c = uVar9;
    if (DAT_00c7473c != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_a0,"Engine\\IoNetworkProtocolNew\\NetServer.cpp");
      iVar4 = FUN_006018db(0,local_a0,0x1c2,local_84);
      pcVar11 = " size ";
      uVar12 = uVar9;
      uVar5 = FUN_006a5599();
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               " received packet  at time ");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar5);
      pbVar6 = std::operator<<(pbVar6,pcVar11);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar12);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      iVar4 = **(int **)(in_ECX + 0x5c);
      uVar7 = (**(code **)(iVar4 + 0x18))(local_30);
      (**(code **)(iVar4 + 0x28))(uVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_148,"Engine\\IoNetworkProtocolNew\\NetServer.cpp");
      iVar4 = FUN_006018db(0,local_148,0x1c5,local_bc);
      pbVar8 = local_30;
      p_Var13 = endl_exref;
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "socket->peerAddress ");
      pbVar6 = std::operator<<(pbVar6,pbVar8);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    }
    *(int *)(in_ECX + 0x124) = *(int *)(in_ECX + 0x124) + 1;
    if (6 < uVar9) break;
LAB_006a8a28:
    *(undefined4 *)(in_ECX + 0x40) = 0;
  }
  pbVar1 = *(byte **)(in_ECX + 0x54);
  uVar7 = FUN_006a5599();
  *(undefined4 *)(in_ECX + 0x50) = uVar7;
  if (*(ushort *)(pbVar1 + 1) >> 0xc == 9) {
    *(undefined4 *)(in_ECX + 0x40) = 0;
    FUN_006a5a91();
    goto LAB_006a8a2c;
  }
  if (*(ushort *)(pbVar1 + 1) >> 0xc == 1) {
    if (uVar9 == 0x54) {
      *(undefined4 *)(in_ECX + 0x40) = 0;
      FUN_006a8138(*(undefined4 *)(in_ECX + 0x54));
    }
    goto LAB_006a8a2c;
  }
  local_10 = FUN_006a7531(*pbVar1);
  if (local_10 == 0) goto LAB_006a8a28;
  local_14 = *(int **)(in_ECX + 0x5c);
  iVar4 = *local_14;
  uVar7 = FUN_00730b97();
  uVar7 = (**(code **)(*local_14 + 0x18))(uVar7);
  cVar3 = (**(code **)(iVar4 + 0x30))(uVar7);
  iVar4 = local_10;
  if (cVar3 == '\0') goto LAB_006a8a28;
  *(undefined4 *)(local_10 + 0x90) = *(undefined4 *)(in_ECX + 0x50);
  if ((*(ushort *)(pbVar1 + 1) & 0xf000) == 0x4000) {
    if (local_c == 8) {
      *(undefined4 *)(in_ECX + 0x40) = 0;
      *param_1 = (uint)*pbVar1;
      iVar4 = FUN_006a78a2(*(undefined4 *)(in_ECX + 0x54));
      if (iVar4 == 0) {
        uVar7 = 1;
        goto LAB_006a8bb7;
      }
    }
    goto LAB_006a8a2c;
  }
  iVar10 = *(int *)(local_10 + 0xb4);
  if (iVar10 == 1) {
    *(int *)(local_10 + 0xb4) = 1;
    uVar7 = FUN_006a555d();
    *(undefined4 *)(iVar4 + 0x90) = uVar7;
    FUN_006a77ac(*pbVar1);
    goto LAB_006a8a2c;
  }
  if (iVar10 != 2) goto LAB_006a8a28;
  uVar2 = *(ushort *)(pbVar1 + 1) >> 0xc;
  if (uVar2 == 5) goto LAB_006a8bc5;
  if (uVar2 == 7) {
    if (local_c != 0xd) goto LAB_006a8a2c;
    iVar4 = *(int *)(in_ECX + 0x54);
    *param_1 = (uint)*pbVar1;
    if (*(char *)(iVar4 + 0xc) == '\x01') {
      FUN_006a78f1(*(undefined4 *)(in_ECX + 0x54),0xd);
    }
    local_5 = FUN_007325b7((*(ushort *)(iVar4 + 1) & 0xfc0) >> 6,*(undefined4 *)(iVar4 + 3));
    iVar4 = FUN_006a76f8(*param_1,*(undefined4 *)(iVar4 + 8));
    if (iVar4 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"Engine\\IoNetworkProtocolNew\\NetServer.cpp");
      iVar4 = FUN_006018db(0,local_4c,0x266,local_d8);
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_180,"Failed to send ping response, closing connection");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_180);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
      uVar7 = 6;
      goto LAB_006a8bb7;
    }
  }
  else {
    if (uVar2 != 8) {
      if (uVar2 != 0xf) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_12c,"Engine\\IoNetworkProtocolNew\\NetServer.cpp");
        iVar4 = FUN_006018db(0,local_12c,0x292,local_f4);
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_164,"Invalid packet type %d",*(ushort *)(pbVar1 + 1) >> 0xc);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar8)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
        goto LAB_006a8a28;
      }
      *param_1 = (uint)*pbVar1;
      *(uint *)(in_ECX + 0x40) = local_c;
      FUN_006a840d(*(undefined4 *)(in_ECX + 0x54),local_c);
      goto LAB_006a8a2c;
    }
    if (local_c != 0x11) goto LAB_006a8a2c;
    iVar4 = *(int *)(in_ECX + 0x54);
    *param_1 = (uint)*pbVar1;
    if (*(char *)(iVar4 + 0x10) == '\x01') {
      FUN_006a78f1(*(undefined4 *)(in_ECX + 0x54),0x11);
    }
    local_5 = FUN_007325b7((*(ushort *)(iVar4 + 1) & 0xfc0) >> 6,*(undefined4 *)(iVar4 + 3));
    iVar10 = FUN_006a5599();
    FUN_006a568a(iVar10 - *(int *)(iVar4 + 8));
  }
  if (local_5 == '\0') {
    FUN_006a7951(*param_1,0xd);
  }
  goto LAB_006a8a28;
LAB_006a8bc5:
  if (local_c == 0x20c) {
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *param_1 = (uint)*pbVar1;
    local_14 = *(int **)(in_ECX + 0x54);
    if (DAT_00c7473c != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_110,"Engine\\IoNetworkProtocolNew\\NetServer.cpp");
      iVar4 = FUN_006018db(0,local_110,0x24c,local_68);
      uVar7 = FUN_006a5599();
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_19c,"Connection %d rcvd disconnect %d",*param_1,uVar7);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_19c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    }
    FUN_006a7951(*param_1,local_14[2]);
    uVar7 = 0xd;
LAB_006a8bb7:
    FUN_006a7951(*param_1,uVar7);
  }
  goto LAB_006a8a2c;
}


