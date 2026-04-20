/*
 * Program: BF1942_r.exe
 * Function: FUN_006451ad
 * Entry: 006451ad
 * Naming: address-based
 */


undefined4 FUN_006451ad(void)

{
  in_addr in;
  char cVar1;
  u_short uVar2;
  SOCKET SVar3;
  uint uVar4;
  hostent *phVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int iVar7;
  char *pcVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  int *piVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  undefined4 *puVar11;
  char *pcVar12;
  WSADATA local_fd8 [7];
  char local_488 [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_448 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_42c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_410 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_384 [28];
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
  sockaddr local_3c;
  sockaddr local_2c;
  undefined4 *local_18;
  int local_10;
  int local_c;
  SOCKET local_8;
  
  iVar7 = *(int *)(in_ECX + 0x20);
  if (iVar7 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_26c,"Engine\\Io\\Server.cpp");
    local_8 = FUN_006018db(0,local_26c,0xc2,local_90);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_330,"Check for WinSock DLL");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_330);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_26c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
    iVar7 = WSAStartup(0x202,local_fd8);
    if (iVar7 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1e0,"Engine\\Io\\Server.cpp");
      iVar7 = FUN_006018db(4,local_1e0,0xce,local_c8);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_368,"WinSock DLL not found");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),pbVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_368);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
      return 0;
    }
    if (((char)local_fd8[0].wVersion != '\x02') || (local_fd8[0].wVersion._1_1_ != '\x02')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_314,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2dc,"Engine\\Io\\Server.cpp");
      iVar7 = FUN_006018db(4,local_2dc,0xda,local_314);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_42c,"WinSock DLL v. 2.2 not found");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),pbVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_42c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_314);
      WSACleanup();
      return 0;
    }
LAB_0064532d:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_288,"Engine\\Io\\Server.cpp");
    local_8 = FUN_006018db(2,local_288,0xe2,local_100);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_448,"Creating a socket");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_448);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_288);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
    SVar3 = socket(2,1,0);
    *(SOCKET *)(in_ECX + 0x24) = SVar3;
    local_c = 1;
    iVar7 = setsockopt(SVar3,0xffff,4,(char *)&local_c,4);
    if (iVar7 == -1) {
      SVar3 = *(SOCKET *)(in_ECX + 0x24);
      goto LAB_006455e2;
    }
LAB_006453f1:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_218,"Engine\\Io\\Server.cpp");
    local_c = FUN_006018db(0,local_218,0xf5,local_138);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_3a0,"Making socket unblockable");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3a0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_218);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138);
    cVar1 = FUN_006432d6(*(undefined4 *)(in_ECX + 0x24),0);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_170,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2f8,"Engine\\Io\\Server.cpp");
      local_c = FUN_006018db(4,local_2f8,0xfa,local_170);
      iVar7 = WSAGetLastError();
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_410,"Failed to make socket unblockable %d",iVar7);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar6)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_410);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_170);
    }
LAB_00645524:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_250,"Engine\\Io\\Server.cpp");
    local_c = FUN_006018db(2,local_250,0x105,local_1a8);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_3d8,"Binding socket and listening to it");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3d8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_250);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a8);
    local_2c.sa_family = 2;
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (in_ECX);
    if (uVar4 == 0) {
      pcVar8 = "localhost";
    }
    else {
      pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(in_ECX);
    }
    phVar5 = gethostbyname(pcVar8);
    iVar7 = 0;
    if (phVar5 == (hostent *)0x0) {
      SVar3 = *(SOCKET *)(in_ECX + 0x24);
LAB_006455e2:
      closesocket(SVar3);
      return 0;
    }
    if (0 < phVar5->h_length) {
      do {
        local_2c.sa_data[iVar7 + 2] = (*phVar5->h_addr_list)[iVar7];
        iVar7 = iVar7 + 1;
      } while (iVar7 < phVar5->h_length);
    }
    local_2c.sa_data._0_2_ = htons(*(u_short *)(in_ECX + 0x1c));
    local_8 = 1;
    iVar7 = setsockopt(*(SOCKET *)(in_ECX + 0x24),0xffff,4,(char *)&local_8,4);
    if (iVar7 == -1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c0,"Engine\\Io\\Server.cpp");
      iVar7 = FUN_006018db(2,local_2c0,0x124,local_74);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                      "Failed setting SO_REUSEADDR option");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    }
    iVar7 = bind(*(SOCKET *)(in_ECX + 0x24),&local_2c,0x10);
    if (iVar7 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_ac,"Engine\\Io\\Server.cpp");
      local_c = FUN_006018db(4,local_ac,0x128,local_e4);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_34c,"Failed to bind socket");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar6)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
    }
    listen(*(SOCKET *)(in_ECX + 0x24),1);
  }
  else {
    if (iVar7 == 1) goto LAB_0064532d;
    if (iVar7 == 2) goto LAB_006453f1;
    if (iVar7 == 3) goto LAB_00645524;
    if (iVar7 != 4) goto LAB_00645a48;
  }
  *(undefined4 *)(in_ECX + 0x20) = 4;
  local_10 = 0x10;
  local_8 = accept(*(SOCKET *)(in_ECX + 0x24),&local_3c,&local_10);
  if (local_8 == 0xffffffff) {
    cVar1 = FUN_0064325a();
    if (cVar1 != '\0') goto LAB_00645a48;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_154,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_11c,"Engine\\Io\\Server.cpp");
    local_c = FUN_006018db(4,local_11c,0x134,local_154);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_384,"Accept on socket failed");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_384);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_154);
  }
  if (local_10 != 0x10) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_18c,"Engine\\Io\\Server.cpp");
    local_c = FUN_006018db(4,local_18c,0x138,local_1c4);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_3bc,"Accept overwrote sockaddr structure");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3bc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_18c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c4);
  }
  cVar1 = FUN_006432d6(local_8,0);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_234,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1fc,"Engine\\Io\\Server.cpp");
    local_c = FUN_006018db(4,local_1fc,0x13d,local_234);
    iVar7 = WSAGetLastError();
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_3f4,"Failed to make socket unblockable %d",iVar7);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3f4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1fc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_234);
  }
  in.S_un._2_1_ = local_3c.sa_data[4];
  in.S_un._3_1_ = local_3c.sa_data[5];
  in.S_un._0_1_ = local_3c.sa_data[2];
  in.S_un._1_1_ = local_3c.sa_data[3];
  pcVar8 = inet_ntoa(in);
  strcpy(local_488,pcVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2a4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_58,"Engine\\Io\\Server.cpp");
  iVar7 = FUN_006018db(1,local_58,0x14c,local_2a4);
  uVar2 = ntohs(local_3c.sa_data._0_2_);
  pcVar12 = ":";
  pcVar8 = local_488;
  pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                           "RemoteConsole connected from ");
  pbVar9 = std::operator<<(pbVar9,pcVar8);
  pbVar9 = std::operator<<(pbVar9,pcVar12);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,uVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2a4);
  iVar7 = thunk_FUN_00494e6c(0x10f4);
  if (iVar7 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00644273(in_ECX,local_8,in_ECX + 0x40,in_ECX + 0x5c);
  }
  FUN_00643b0b(*(undefined4 *)(in_ECX + 0x38),&local_8);
  local_8 = **(int **)(in_ECX + 0x2c);
  if ((int *)local_8 != *(int **)(in_ECX + 0x2c)) {
    do {
      (**(code **)(**(int **)(local_8 + 0x28) + 0x14))(*(undefined4 *)(in_ECX + 0x3c));
      FUN_006436d7();
    } while (local_8 != *(SOCKET *)(in_ECX + 0x2c));
  }
LAB_00645a48:
  piVar10 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x38) != (undefined4 *)0x0) {
    piVar10 = (int *)**(undefined4 **)(in_ECX + 0x38);
  }
  if (piVar10 != *(int **)(in_ECX + 0x38)) {
    do {
      FUN_00644371();
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)*(int *)(in_ECX + 0x38));
  }
  local_8 = **(int **)(in_ECX + 0x2c);
  if ((int *)local_8 != *(int **)(in_ECX + 0x2c)) {
    do {
      (**(code **)(**(int **)(local_8 + 0x28) + 0x10))();
      FUN_006436d7();
    } while (local_8 != *(SOCKET *)(in_ECX + 0x2c));
  }
  FUN_00644171(in_ECX + 0x34);
  if (local_18 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    puVar11 = (undefined4 *)*local_18;
  }
  if (puVar11 != local_18) {
    do {
      piVar10 = puVar11 + 2;
      if (*(char *)(*piVar10 + 4) != '\0') {
        FUN_00643aca(piVar10);
        iVar7 = *piVar10;
        if (iVar7 != 0) {
          FUN_006441d3();
          thunk_FUN_00494f3a(iVar7);
        }
        local_8 = **(int **)(in_ECX + 0x2c);
        if ((int *)local_8 != *(int **)(in_ECX + 0x2c)) {
          do {
            (**(code **)(**(int **)(local_8 + 0x28) + 0x14))(*(undefined4 *)(in_ECX + 0x3c));
            FUN_006436d7();
          } while (local_8 != *(SOCKET *)(in_ECX + 0x2c));
        }
      }
      puVar11 = (undefined4 *)*puVar11;
    } while (puVar11 != local_18);
  }
  FUN_00643b3a();
  return 1;
}


