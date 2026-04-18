// Function: FUN_005bc510
// Address: 005bc510


undefined4 __fastcall FUN_005bc510(int *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  char *pcVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  byte *pbVar9;
  basic_istream<char,struct_std::char_traits<char>_> *this;
  int *piVar10;
  char *pcVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  bool *pbVar15;
  SOCKET s;
  int local_120;
  bool bStack_11a;
  char local_119;
  int iStack_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_88 [136];
  
switchD_005bc528_caseD_6:
  switch(param_1[2]) {
  case 0:
    param_1[2] = 0;
    puVar2 = (undefined4 *)param_1[0x412];
    if (puVar2 == (undefined4 *)0x0) {
      uVar12 = 0;
    }
    else {
      uVar12 = *puVar2;
    }
    FUN_00478870(&local_120,uVar12,puVar2);
    iVar7 = recv(param_1[3],(char *)(param_1 + 0x406),4,0);
    if (-1 < iVar7) {
      if (iVar7 == 0) {
        param_1[2] = 4;
        return 1;
      }
      if (iVar7 != 4) goto LAB_005bccca;
      goto switchD_005bc528_caseD_1;
    }
    iVar7 = WSAGetLastError();
    if (iVar7 == 0x2733) {
      param_1[2] = 4;
      return 0;
    }
    goto LAB_005bcca3;
  case 1:
switchD_005bc528_caseD_1:
    if (param_1[0x406] == 0) {
      param_1[2] = 3;
      goto switchD_005bc528_caseD_6;
    }
    param_1[2] = 1;
    iVar7 = recv(param_1[3],(char *)(param_1 + 0x405),4,0);
    if (iVar7 < 0) {
      iVar7 = WSAGetLastError();
      if (iVar7 == 0x2733) {
        return 0;
      }
LAB_005bccca:
      uVar12 = FUN_005bc150();
      return uVar12;
    }
    if (iVar7 == 0) {
      return 1;
    }
    if (iVar7 != 4) goto LAB_005bccca;
    iVar7 = FUN_0045baf0(param_1[0x405]);
    param_1[0x409] = iVar7;
    param_1[0x404] = 0;
    break;
  case 3:
    iVar7 = 0;
    if ((int *)param_1[0x412] != (int *)0x0) {
      iVar7 = *(int *)param_1[0x412];
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_f8,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar7 + 8));
    FUN_00492a90();
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_88,abStack_f8,3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
    pbVar15 = &bStack_11a;
    this = std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)abStack_88,
                           abStack_114);
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(this,pbVar15);
    iVar7 = *param_1;
    local_120 = FUN_00672e00(abStack_114);
    if ((local_120 == *(int *)(iVar7 + 0x2c)) ||
       (bVar5 = std::operator<(abStack_114,
                               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(local_120 + 0xc)), bVar5)) {
      iStack_118 = *(int *)(iVar7 + 0x2c);
      piVar10 = &iStack_118;
    }
    else {
      piVar10 = &local_120;
    }
    if ((*piVar10 != *(int *)(iVar7 + 0x2c)) &&
       (piVar10 = *(int **)(*piVar10 + 0x28), piVar10 != (int *)0x0)) {
      FUN_00411a50();
      if (bStack_11a == false) {
        (**(code **)(*piVar10 + 8))(param_1 + 0x411,param_1 + 0x414);
      }
      else {
        (**(code **)(*piVar10 + 4))(param_1 + 0x411);
      }
    }
    if (bStack_11a == false) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(abStack_88);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
      goto switchD_005bc528_caseD_4;
    }
    param_1[2] = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_88);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
    goto switchD_005bc528_caseD_6;
  case 4:
switchD_005bc528_caseD_4:
    if (param_1[2] != 3) {
      puVar2 = (undefined4 *)param_1[0x415];
      if (puVar2 == (undefined4 *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar12 = *puVar2;
      }
      FUN_00478870(&local_120,uVar12,puVar2);
    }
    iVar7 = *param_1;
    param_1[2] = 4;
    piVar10 = *(int **)(iVar7 + 0x2c);
    local_120 = *piVar10;
    if ((int *)local_120 != piVar10) {
      do {
        (**(code **)(**(int **)(local_120 + 0x28) + 0xc))(param_1 + 0x414);
        FUN_006022e0();
      } while (local_120 != *(int *)(iVar7 + 0x2c));
    }
    param_1[0x406] = param_1[0x416];
    if (param_1[0x416] == 0) {
      param_1[2] = 0;
    }
    else {
      iVar7 = send(param_1[3],(char *)(param_1 + 0x406),4,0);
      if ((iVar7 == -1) && (iVar7 = WSAGetLastError(), iVar7 == 0x2733)) {
        return 0;
      }
      if ((int *)param_1[0x415] == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)param_1[0x415];
      }
      param_1[0x417] = iVar7;
      *(undefined1 *)(param_1 + 0x418) = 0;
      param_1[0x419] = 0;
      if (param_1[0x41b] != 0) {
        FUN_0045bb60(param_1[0x41b]);
      }
      param_1[0x41b] = 0;
      param_1[0x41c] = 0;
      param_1[0x41d] = 0;
      if ((int *)param_1[0x415] == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)param_1[0x415];
      }
      param_1[0x417] = iVar7;
      if (iVar7 != param_1[0x415]) {
        do {
          local_120 = *(int *)(param_1[0x417] + 0x1c) + 1;
          uVar14 = 0;
          do {
            iVar7 = param_1[0x41b];
            if ((iVar7 == 0) || ((uint)(param_1[0x41d] - iVar7) <= (uint)(param_1[0x41c] - iVar7)))
            {
              FUN_0044ba20(param_1[0x41c],1,(int)&local_120 + uVar14);
            }
            else {
              puVar3 = (undefined1 *)param_1[0x41c];
              if (puVar3 != (undefined1 *)0x0) {
                *puVar3 = *(undefined1 *)((int)&local_120 + uVar14);
              }
              param_1[0x41c] = (int)(puVar3 + 1);
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < 4);
          iVar7 = 0;
          if (0 < local_120) {
            do {
              pcVar11 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(param_1[0x417] + 8));
              iVar6 = param_1[0x41b];
              if ((iVar6 == 0) || ((uint)(param_1[0x41d] - iVar6) <= (uint)(param_1[0x41c] - iVar6))
                 ) {
                FUN_0044ba20(param_1[0x41c],1,pcVar11 + iVar7);
              }
              else {
                pcVar4 = (char *)param_1[0x41c];
                if (pcVar4 != (char *)0x0) {
                  *pcVar4 = pcVar11[iVar7];
                }
                param_1[0x41c] = (int)(pcVar4 + 1);
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < local_120);
          }
          iVar7 = *(int *)param_1[0x417];
          param_1[0x417] = iVar7;
        } while (iVar7 != param_1[0x415]);
      }
switchD_005bc528_caseD_5:
      param_1[2] = 5;
      while ((iVar7 = param_1[0x41b], iVar7 != 0 &&
             (uVar14 = param_1[0x419], uVar14 < (uint)(param_1[0x41c] - iVar7)))) {
        if (iVar7 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = param_1[0x41c] - iVar7;
        }
        iVar7 = send(param_1[3],(char *)(param_1[0x41b] + uVar14),iVar7 - uVar14,0);
        if (iVar7 == -1) goto LAB_005bccef;
        param_1[0x419] = param_1[0x419] + iVar7;
      }
      param_1[2] = 0;
    }
    goto switchD_005bc528_caseD_6;
  case 5:
    goto switchD_005bc528_caseD_5;
  default:
    goto switchD_005bc528_caseD_6;
  case 7:
    FUN_00581960();
    uVar14 = FUN_00804af0();
    srand(uVar14);
    iVar7 = 0;
    do {
      iVar6 = rand();
      iVar13 = iVar7 + 1;
      *(char *)(iVar7 + (int)(param_1 + 0x43a)) = (char)(iVar6 % 0xff);
      iVar7 = iVar13;
    } while (iVar13 < 10);
    iVar7 = send(param_1[3],(char *)(param_1 + 0x43a),10,0);
    if (iVar7 == -1) goto LAB_005bccef;
    param_1[2] = 8;
    goto switchD_005bc528_caseD_6;
  case 8:
    goto switchD_005bc528_caseD_8;
  case 9:
    goto switchD_005bc528_caseD_9;
  case 10:
    puVar1 = (uint *)(param_1 + 0x408);
    param_1[2] = 10;
    iVar7 = recv(param_1[3],(char *)puVar1,4,0);
    if (-1 < iVar7) {
      if (0x20 < *puVar1) {
        *puVar1 = 0x20;
      }
      if (iVar7 == 0) {
        return 1;
      }
      goto switchD_005bc528_caseD_b;
    }
    goto LAB_005bccdc;
  case 0xb:
switchD_005bc528_caseD_b:
    param_1[2] = 0xb;
    iVar7 = recv(param_1[3],(char *)(param_1 + 4),param_1[0x408],0);
    if (iVar7 < 0) {
LAB_005bccef:
      iVar7 = WSAGetLastError();
      if (iVar7 == 0x2733) {
        return 0;
      }
      goto LAB_005bccfc;
    }
    if (iVar7 == param_1[0x408]) {
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (local_c0,(char *)(param_1 + 4));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x433),pbVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
      uVar14 = 0;
      if (param_1[0x438] != 0) {
        do {
          pbVar9 = (byte *)std::
                           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           ::operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)(param_1 + 0x433),uVar14);
          *pbVar9 = *pbVar9 ^ *(byte *)((int)uVar14 % 10 + 0x10e8 + (int)param_1);
          uVar14 = uVar14 + 1;
        } while (uVar14 < (uint)param_1[0x438]);
      }
      param_1[2] = 0;
      local_119 = FUN_005bc170();
      iVar7 = send(param_1[3],&local_119,1,0);
      if (iVar7 != -1) {
        if (local_119 != '\0') goto code_r0x005bc682;
        goto LAB_005bccfc;
      }
      goto LAB_005bccdc;
    }
LAB_005bcca3:
    s = param_1[3];
    goto LAB_005bcd00;
  }
  uVar14 = param_1[0x405] - param_1[0x404];
  param_1[2] = 2;
  if (0x1000 < uVar14) {
    uVar14 = 0x1000;
  }
  iVar7 = recv(param_1[3],(char *)(param_1 + 4),uVar14,0);
  if (iVar7 < 0) goto LAB_005bccdc;
  iVar6 = 0;
  if (0 < iVar7) {
    do {
      *(char *)(param_1[0x409] + param_1[0x404]) = *(char *)((int)(param_1 + 4) + iVar6);
      iVar6 = iVar6 + 1;
      param_1[0x404] = param_1[0x404] + 1;
      local_120 = iVar7;
    } while (iVar6 < iVar7);
  }
  if (param_1[0x404] == param_1[0x405]) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_dc,(char *)param_1[0x409]);
    FUN_00411970(abStack_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
    FUN_0045bb60(param_1[0x409]);
    param_1[0x406] = param_1[0x406] + -1;
    param_1[2] = 1;
  }
  goto switchD_005bc528_caseD_6;
code_r0x005bc682:
  param_1[2] = 0;
  goto switchD_005bc528_caseD_6;
switchD_005bc528_caseD_8:
  puVar1 = (uint *)(param_1 + 0x407);
  param_1[2] = 8;
  iVar7 = recv(param_1[3],(char *)puVar1,4,0);
  if (-1 < iVar7) {
    if (0x20 < *puVar1) {
      *puVar1 = 0x20;
    }
    if (iVar7 == 0) {
      return 1;
    }
switchD_005bc528_caseD_9:
    param_1[2] = 9;
    iVar7 = recv(param_1[3],(char *)(param_1 + 4),param_1[0x407],0);
    if (-1 < iVar7) {
      if (iVar7 == param_1[0x407]) {
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (local_a4,(char *)(param_1 + 4));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 0x42c),pbVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
        uVar14 = 0;
        if (param_1[0x431] != 0) {
          do {
            pbVar9 = (byte *)std::
                             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ::operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)(param_1 + 0x42c),uVar14);
            *pbVar9 = *pbVar9 ^ *(byte *)((int)uVar14 % 10 + 0x10e8 + (int)param_1);
            uVar14 = uVar14 + 1;
          } while (uVar14 < (uint)param_1[0x431]);
        }
        param_1[2] = 10;
        return 1;
      }
LAB_005bccfc:
      s = param_1[3];
      goto LAB_005bcd00;
    }
  }
LAB_005bccdc:
  iVar7 = WSAGetLastError();
  if (iVar7 == 0x2733) {
    return 0;
  }
  s = param_1[3];
LAB_005bcd00:
  closesocket(s);
  *(undefined1 *)(param_1 + 1) = 1;
  return 0;
}


