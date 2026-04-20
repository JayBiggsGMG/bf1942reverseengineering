/*
 * Program: BF1942_r.exe
 * Function: FUN_00644371
 * Entry: 00644371
 * Naming: address-based
 */


undefined4 FUN_00644371(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_istream<char,struct_std::char_traits<char>_> *this;
  char *pcVar6;
  undefined4 uVar7;
  int *in_ECX;
  bool *pbVar8;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_518 [136]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_490 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_474 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_458 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_43c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_420 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_404 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_394 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_378 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_35c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_340 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_324 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_308 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_298 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_27c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_260 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_244 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_228 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b8 [28];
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
  byte *local_14;
  char local_e;
  bool local_d;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c;
  uint local_8;
  
switchD_00644394_caseD_6:
  switch(in_ECX[2]) {
  case 0:
    in_ECX[2] = 0;
    thunk_FUN_0042ff7c();
    iVar3 = recv(in_ECX[3],(char *)(in_ECX + 0x406),4,0);
    if (iVar3 < 0) {
      cVar1 = FUN_0064325a();
      if (cVar1 != '\0') {
        in_ECX[2] = 4;
        return 0;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_228,"Engine\\Io\\Server.cpp");
      iVar3 = FUN_006018db(2,local_228,0x22e,local_68);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0064326b();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Failed to receive from socket: ");
      std::operator<<(pbVar5,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_404);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_228);
      pbVar4 = local_68;
      goto LAB_00645130;
    }
    if (iVar3 == 0) {
      in_ECX[2] = 4;
      return 1;
    }
    if (iVar3 != 4) goto LAB_00645136;
    break;
  case 2:
    goto switchD_00644394_caseD_2;
  case 3:
    iVar3 = 0;
    if ((int *)in_ECX[0x412] != (int *)0x0) {
      iVar3 = *(int *)in_ECX[0x412];
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(iVar3 + 8));
    FUN_004e9c83();
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_518,local_4c,3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    pbVar8 = &local_d;
    this = std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)local_518,local_30)
    ;
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(this,pbVar8);
    local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_00643d39(local_30);
    if (local_c !=
        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
      thunk_FUN_0042ff7c();
      if (local_d == false) {
        (**(code **)(*(int *)local_c + 8))(in_ECX + 0x411,in_ECX + 0x414);
      }
      else {
        (**(code **)(*(int *)local_c + 4))(in_ECX + 0x411);
      }
    }
    if (local_d == false) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(local_518);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      goto switchD_00644394_caseD_4;
    }
    in_ECX[2] = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_518);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    goto switchD_00644394_caseD_6;
  case 4:
switchD_00644394_caseD_4:
    if (in_ECX[2] != 3) {
      thunk_FUN_0042ff7c();
    }
    local_8 = *in_ECX + 0x28;
    in_ECX[2] = 4;
    pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (*in_ECX + 0x2c);
    local_c = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
               pbVar4;
    if (local_c != pbVar4) {
      do {
        (**(code **)(**(int **)(local_c + 0x28) + 0xc))(in_ECX + 0x414);
        FUN_006436d7();
      } while (local_c !=
               *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (local_8 + 4));
    }
    in_ECX[0x406] = in_ECX[0x416];
    if (in_ECX[0x416] != 0) {
      iVar3 = send(in_ECX[3],(char *)(in_ECX + 0x406),4,0);
      if (iVar3 == -1) {
        cVar1 = FUN_0064325a();
        if (cVar1 != '\0') {
          return 0;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20c,"Engine\\Io\\Server.cpp");
        local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  FUN_006018db(2,local_20c,0x2ac,local_f4);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_0064326b();
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (local_c + 0x40),"Failed to write to socket: ");
        std::operator<<(pbVar5,pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_420);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
      }
      iVar3 = 0;
      if ((int *)in_ECX[0x415] != (int *)0x0) {
        iVar3 = *(int *)in_ECX[0x415];
      }
      *(undefined1 *)(in_ECX + 0x418) = 0;
      in_ECX[0x419] = 0;
      in_ECX[0x417] = iVar3;
      thunk_FUN_00480174();
      iVar3 = 0;
      if ((int *)in_ECX[0x415] != (int *)0x0) {
        iVar3 = *(int *)in_ECX[0x415];
      }
      in_ECX[0x417] = iVar3;
      while (iVar3 != in_ECX[0x415]) {
        local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (*(int *)(in_ECX[0x417] + 0x1c) + 1);
        local_8 = 0;
        do {
          thunk_FUN_004835c4((int)&local_c + local_8);
          local_8 = local_8 + 1;
        } while (local_8 < 4);
        local_8 = 0;
        if (0 < (int)local_c) {
          do {
            pcVar6 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(in_ECX[0x417] + 8));
            thunk_FUN_004835c4(pcVar6 + local_8);
            local_8 = local_8 + 1;
          } while ((int)local_8 < (int)local_c);
        }
        iVar3 = *(int *)in_ECX[0x417];
        in_ECX[0x417] = iVar3;
      }
switchD_00644394_caseD_5:
      in_ECX[2] = 5;
      while ((iVar3 = in_ECX[0x41b], iVar3 != 0 &&
             (uVar2 = in_ECX[0x419], uVar2 < (uint)(in_ECX[0x41c] - iVar3)))) {
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = in_ECX[0x41c] - iVar3;
        }
        iVar3 = send(in_ECX[3],(char *)(in_ECX[0x41b] + uVar2),iVar3 - uVar2,0);
        if (iVar3 == -1) {
          cVar1 = FUN_0064325a();
          if (cVar1 != '\0') {
            return 0;
          }
          goto LAB_00645136;
        }
        in_ECX[0x419] = in_ECX[0x419] + iVar3;
      }
    }
LAB_0064496f:
    in_ECX[2] = 0;
    goto switchD_00644394_caseD_6;
  case 5:
    goto switchD_00644394_caseD_5;
  default:
    goto switchD_00644394_caseD_6;
  case 7:
    FUN_00602944();
    uVar2 = FUN_00921ea8();
    srand(uVar2);
    local_8 = 0;
    do {
      iVar3 = rand();
      uVar2 = local_8 + 1;
      *(char *)((int)in_ECX + local_8 + 0x10e8) = (char)(iVar3 % 0xff);
      local_8 = uVar2;
    } while ((int)uVar2 < 10);
    iVar3 = send(in_ECX[3],(char *)(in_ECX + 0x43a),10,0);
    if (iVar3 == -1) {
      cVar1 = FUN_0064325a();
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2b4,"Engine\\Io\\Server.cpp");
        iVar3 = FUN_006018db(2,local_2b4,0x1b2,local_12c);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_0064326b();
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"Failed writing on socket: ");
        std::operator<<(pbVar5,pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3b0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2b4);
        pbVar4 = local_12c;
        goto LAB_00645130;
      }
    }
    else {
      in_ECX[2] = 8;
    }
    goto switchD_00644394_caseD_6;
  case 8:
    in_ECX[2] = 8;
    iVar3 = recv(in_ECX[3],(char *)(in_ECX + 0x407),4,0);
    if (-1 < iVar3) {
      if (0x20 < (uint)in_ECX[0x407]) {
        in_ECX[0x407] = 0x20;
      }
      if (iVar3 == 0) {
        return 1;
      }
      goto switchD_00644394_caseD_9;
    }
    cVar1 = FUN_0064325a();
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_244,"Engine\\Io\\Server.cpp");
      iVar3 = FUN_006018db(2,local_244,0x1c1,local_164);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0064326b();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Failed to receive from socket: ");
      std::operator<<(pbVar5,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_490);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_244);
      pbVar4 = local_164;
      goto LAB_00645130;
    }
    goto switchD_00644394_caseD_6;
  case 9:
switchD_00644394_caseD_9:
    in_ECX[2] = 9;
    iVar3 = recv(in_ECX[3],(char *)(in_ECX + 4),in_ECX[0x407],0);
    if (-1 < iVar3) {
      if (iVar3 == in_ECX[0x407]) {
        local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (in_ECX + 0x42c);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (local_458,(char *)(in_ECX + 4));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_c,pbVar4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_458);
        local_8 = 0;
        if (in_ECX[0x431] != 0) {
          do {
            local_14 = (byte *)std::
                               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               ::operator[](local_c,local_8);
            *local_14 = *local_14 ^ *(byte *)((int)local_8 % 10 + 0x10e8 + (int)in_ECX);
            local_8 = local_8 + 1;
          } while (local_8 < (uint)in_ECX[0x431]);
        }
        in_ECX[2] = 10;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_27c,"Engine\\Io\\Server.cpp");
        iVar3 = FUN_006018db(2,local_27c,0x1de,local_1d4);
        pbVar4 = local_c;
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"remote conn user ");
        std::operator<<(pbVar5,pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_27c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d4);
        return 1;
      }
      goto LAB_00645136;
    }
    cVar1 = FUN_0064325a();
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_19c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_324,"Engine\\Io\\Server.cpp");
      iVar3 = FUN_006018db(2,local_324,0x1d3,local_19c);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0064326b();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Failed to receive from socket: ");
      std::operator<<(pbVar5,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3e8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_324);
      pbVar4 = local_19c;
      goto LAB_00645130;
    }
    goto switchD_00644394_caseD_6;
  case 10:
    in_ECX[2] = 10;
    iVar3 = recv(in_ECX[3],(char *)(in_ECX + 0x408),4,0);
    if (-1 < iVar3) {
      if (0x20 < (uint)in_ECX[0x408]) {
        in_ECX[0x408] = 0x20;
      }
      if (iVar3 == 0) {
        return 1;
      }
      goto switchD_00644394_caseD_b;
    }
    cVar1 = FUN_0064325a();
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2ec,"Engine\\Io\\Server.cpp");
      iVar3 = FUN_006018db(2,local_2ec,0x1ea,local_a0);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0064326b();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Failed to receive from socket: ");
      std::operator<<(pbVar5,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_378);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2ec);
      pbVar4 = local_a0;
      goto LAB_00645130;
    }
    goto switchD_00644394_caseD_6;
  case 0xb:
switchD_00644394_caseD_b:
    in_ECX[2] = 0xb;
    iVar3 = recv(in_ECX[3],(char *)(in_ECX + 4),in_ECX[0x408],0);
    if (-1 < iVar3) {
      if (iVar3 != in_ECX[0x408]) goto LAB_00645136;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (local_35c,(char *)(in_ECX + 4));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x433),pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_35c);
      local_8 = 0;
      if (in_ECX[0x438] != 0) {
        do {
          local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(in_ECX + 0x433),local_8);
          *local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)
                     ((byte)*local_c ^ *(byte *)((int)local_8 % 10 + 0x10e8 + (int)in_ECX));
          local_8 = local_8 + 1;
        } while (local_8 < (uint)in_ECX[0x438]);
      }
      in_ECX[2] = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_340,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_260,"Engine\\Io\\Server.cpp");
      iVar3 = FUN_006018db(2,local_260,0x209,local_340);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x433);
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "remote conn password ");
      std::operator<<(pbVar5,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_260);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_340);
      local_e = FUN_00643385();
      iVar3 = send(in_ECX[3],&local_e,1,0);
      if (iVar3 == -1) goto code_r0x006448c9;
      if (local_e != '\0') goto LAB_0064496f;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1b8,"Engine\\Io\\Server.cpp");
      iVar3 = FUN_006018db(2,local_1b8,0x218,local_1f0);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Remoteconn auth failed");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1b8);
      pbVar4 = local_1f0;
      goto LAB_00645130;
    }
    cVar1 = FUN_0064325a();
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_d8,"Engine\\Io\\Server.cpp");
      iVar3 = FUN_006018db(2,local_d8,0x1fc,local_110);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0064326b();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Failed to receive from socket: ");
      std::operator<<(pbVar5,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_394);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
      pbVar4 = local_110;
      goto LAB_00645130;
    }
    goto switchD_00644394_caseD_6;
  }
  if (in_ECX[0x406] == 0) {
    in_ECX[2] = 3;
    goto switchD_00644394_caseD_6;
  }
  in_ECX[2] = 1;
  iVar3 = recv(in_ECX[3],(char *)(in_ECX + 0x405),4,0);
  if (iVar3 < 0) {
    cVar1 = FUN_0064325a();
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2d0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_298,"Engine\\Io\\Server.cpp");
      iVar3 = FUN_006018db(2,local_298,0x249,local_2d0);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0064326b();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Failed to receive from socket: ");
      std::operator<<(pbVar5,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_43c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_298);
      pbVar4 = local_2d0;
      goto LAB_00645130;
    }
  }
  else {
    if (iVar3 == 0) {
      return 1;
    }
    if (iVar3 != 4) goto LAB_00645136;
    iVar3 = thunk_FUN_00494ed3(in_ECX[0x405]);
    in_ECX[0x404] = 0;
    in_ECX[0x409] = iVar3;
switchD_00644394_caseD_2:
    uVar2 = in_ECX[0x405] - in_ECX[0x404];
    in_ECX[2] = 2;
    if (0x1000 < uVar2) {
      uVar2 = 0x1000;
    }
    local_8 = recv(in_ECX[3],(char *)(in_ECX + 4),uVar2,0);
    if (-1 < (int)local_8) {
      local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
      if (0 < (int)local_8) {
        do {
          *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX[0x404] + in_ECX[0x409]) = (local_c + 0x10)[(int)in_ECX];
          in_ECX[0x404] = in_ECX[0x404] + 1;
          local_c = local_c + 1;
        } while ((int)local_c < (int)local_8);
      }
      if (in_ECX[0x404] == in_ECX[0x405]) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_bc,(char *)in_ECX[0x409]);
        thunk_FUN_0042fe2d(in_ECX[0x412],local_bc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
        thunk_FUN_00494f9e(in_ECX[0x409]);
        in_ECX[0x406] = in_ECX[0x406] + -1;
        in_ECX[2] = 1;
      }
      goto switchD_00644394_caseD_6;
    }
    cVar1 = FUN_0064325a();
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_308,"Engine\\Io\\Server.cpp");
      iVar3 = FUN_006018db(2,local_308,0x25d,local_84);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0064326b();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Failed to receive from socket: ");
      std::operator<<(pbVar5,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_474);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_308);
      pbVar4 = local_84;
      goto LAB_00645130;
    }
  }
  return 0;
code_r0x006448c9:
  cVar1 = FUN_0064325a();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_180,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_148,"Engine\\Io\\Server.cpp");
    iVar3 = FUN_006018db(2,local_148,0x212,local_180);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0064326b();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Failed writing on stream socket: ");
    std::operator<<(pbVar5,pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3cc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148);
    pbVar4 = local_180;
LAB_00645130:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
LAB_00645136:
    uVar7 = FUN_00643303();
    return uVar7;
  }
  goto switchD_00644394_caseD_6;
}


