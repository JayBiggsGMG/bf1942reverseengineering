/*
 * Program: BF1942_r.exe
 * Function: FUN_006aab19
 * Entry: 006aab19
 * Naming: address-based
 */


undefined4
FUN_006aab19(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,undefined4 param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4,
            uint param_5,undefined4 param_6)

{
  ushort uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  int iVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_368 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_330 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_314 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_288 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_26c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_250 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_234 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_218 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_18c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_170 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_154 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(*(int *)(in_ECX + 0xbc) + 0xb4) != 1) {
    FUN_0073161a();
    *(undefined4 *)(*(int *)(in_ECX + 0xbc) + 0xb4) = 1;
    *(undefined1 *)(in_ECX + 0x108) = 0;
    if (DAT_00c4d2bc == (int *)0x0) {
      return 6;
    }
    uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (param_4);
    if (0x1f < uVar2) {
      return 0x11;
    }
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    FUN_00601cbf(local_74,"%s:%d",pcVar3,param_2);
    if (*(int *)(in_ECX + 0xd8) == 0) {
      iVar4 = (**(code **)(*DAT_00c4d2bc + 0xc))(local_74,param_3);
      *(int *)(in_ECX + 0xdc) = iVar4;
      if (iVar4 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
        iVar4 = FUN_006018db(2,local_20,0xde,local_3c);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_58,"Failed to create socket");
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar5)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        pbVar5 = local_74;
        goto LAB_006aad15;
      }
      *(int *)(in_ECX + 0xd8) = iVar4;
    }
    FUN_006a5543();
    *(undefined4 *)(in_ECX + 0xb8) = 3;
    *(undefined1 *)(in_ECX + 0xb4) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  }
  if (0 < *(int *)(in_ECX + 0xb8)) {
    if (*(char *)(in_ECX + 0xb4) != '\0') {
      uVar6 = FUN_006a5599();
      *(undefined4 *)(in_ECX + 0xb0) = uVar6;
      iVar4 = FUN_006aa3a2(param_4,param_6);
      if (iVar4 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
        iVar4 = FUN_006018db(0,local_3c,0xfc,local_20);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_58,"sendConnectReq failed");
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar5)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 0xdc));
        *(undefined4 *)(in_ECX + 0xdc) = 0;
        *(undefined4 *)(in_ECX + 0xd8) = 0;
        return 6;
      }
      *(undefined1 *)(in_ECX + 0xb4) = 0;
    }
    do {
      iVar4 = (**(code **)(**(int **)(in_ECX + 0xd8) + 8))(*(undefined4 *)(in_ECX + 0xd4),0x5c0);
      if (iVar4 != 0) {
        uVar1 = *(ushort *)(*(int *)(in_ECX + 0xd4) + 1) >> 0xc;
        if (uVar1 == 2) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1fc,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_1c4,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
          iVar7 = FUN_006018db(0,local_1c4,0x11a,local_1fc);
          uVar2 = FUN_006a5599();
          this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar7 + 0x40),"Recvd connect accept packet at ");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar2);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1fc);
          if (iVar4 != 0xd) {
            return 0x18;
          }
          iVar4 = *(int *)(in_ECX + 0xd4);
          *(undefined1 *)(in_ECX + 0xa4) = *(undefined1 *)(iVar4 + 8);
          iVar7 = FUN_006a555d();
          *(int *)(in_ECX + 0xf0) = *(int *)(in_ECX + 0xf0) + (*(int *)(iVar4 + 9) - iVar7);
          uVar6 = (**(code **)(**(int **)(in_ECX + 0xd8) + 0x18))();
          FUN_00730b9e(uVar6);
          iVar4 = FUN_006aa51b();
          if (iVar4 != 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_58,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_90,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
            iVar4 = FUN_006018db(0,local_90,0x12d,local_58);
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_34c,"sendConnectAcceptAck failed");
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                            pbVar5);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34c)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
            return 6;
          }
          *(undefined4 *)(*(int *)(in_ECX + 0xbc) + 0xb4) = 2;
          FUN_00730ba9(*(undefined1 *)(in_ECX + 0xa4));
          uVar6 = FUN_006a5599();
          *(undefined4 *)(*(int *)(in_ECX + 0xbc) + 0x90) = uVar6;
          FUN_006aa1cf(5,200);
          return 0;
        }
        if (uVar1 == 3) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
          iVar7 = FUN_006018db(0,local_3c,0x140,local_20);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                          "Recvd connectDenied");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
          if (iVar4 != 0x10) {
            return 0x18;
          }
          iVar4 = *(int *)(in_ECX + 0xd4);
          *(undefined4 *)(*(int *)(in_ECX + 0xbc) + 0xb4) = 0;
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 0xd8));
          *(undefined4 *)(in_ECX + 0xd8) = 0;
          iVar7 = *(int *)(iVar4 + 8);
          if (iVar7 == 2) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_18c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_154,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
            iVar7 = FUN_006018db(2,local_154,0x14d,local_18c);
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_314,"Connection Denied, Server is full");
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                            pbVar5);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_314)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_154)
            ;
            pbVar5 = local_18c;
          }
          else if (iVar7 == 0x11) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_11c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_e4,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
            iVar7 = FUN_006018db(2,local_e4,0x156,local_11c);
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_2dc,"Connection Denied, invalid Password");
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                            pbVar5);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2dc)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
            pbVar5 = local_11c;
          }
          else if (iVar7 == 0x15) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_ac,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_250,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
            iVar7 = FUN_006018db(2,local_250,0x160,local_ac);
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_2a4,"Connection Denied, Kicked from Server");
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                            pbVar5);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2a4)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_250)
            ;
            pbVar5 = local_ac;
          }
          else if (iVar7 == 0x16) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_170,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_1e0,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
            iVar7 = FUN_006018db(2,local_1e0,0x15d,local_170);
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_368,"Connection Denied, Banned from Server");
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                            pbVar5);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_368)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e0)
            ;
            pbVar5 = local_170;
          }
          else if (iVar7 == 0x17) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_138,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_218,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
            iVar7 = FUN_006018db(2,local_218,0x153,local_138);
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_2f8,"Connection Denied, Old Version");
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                            pbVar5);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2f8)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_218)
            ;
            pbVar5 = local_138;
          }
          else if (iVar7 == 0x18) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_100,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_1a8,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
            iVar7 = FUN_006018db(2,local_1a8,0x150,local_100);
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_330,"Connection Denied, New Version");
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                            pbVar5);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_330)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a8)
            ;
            pbVar5 = local_100;
          }
          else if (iVar7 == 0x1e) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_c8,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_26c,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
            iVar7 = FUN_006018db(2,local_26c,0x159,local_c8);
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_288,"Connection Denied, invalid reserved password");
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                            pbVar5);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_288)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_26c)
            ;
            pbVar5 = local_c8;
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_234,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_74,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
            iVar7 = FUN_006018db(2,local_74,0x163,local_234);
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_2c0,"Connection Denied. Unknown Reason");
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                            pbVar5);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c0)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
            pbVar5 = local_234;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
          return *(undefined4 *)(iVar4 + 8);
        }
      }
      if (((char)param_3 == '\0') ||
         (iVar4 = FUN_006a555d(), param_5 / 3 <= (uint)(iVar4 - *(int *)(in_ECX + 0xb0)))) {
        iVar4 = FUN_006a555d();
        if (param_5 / 3 < (uint)(iVar4 - *(int *)(in_ECX + 0xb0))) {
          *(int *)(in_ECX + 0xb8) = *(int *)(in_ECX + 0xb8) + -1;
          *(undefined1 *)(in_ECX + 0xb4) = 1;
        }
        return 0x12;
      }
    } while( true );
  }
  *(undefined4 *)(*(int *)(in_ECX + 0xbc) + 0xb4) = 0;
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 0xdc));
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
  iVar4 = FUN_006018db(2,local_3c,0xf1,local_20);
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_58,"Connection Denied, Timed oout");
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  pbVar5 = local_20;
LAB_006aad15:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
  return 4;
}


