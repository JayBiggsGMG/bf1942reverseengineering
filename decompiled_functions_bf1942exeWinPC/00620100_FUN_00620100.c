// Function: FUN_00620100
// Address: 00620100


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_00620100(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2)

{
  char cVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  int local_100;
  int *local_fc;
  int local_f8;
  int local_f4;
  int local_ec;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  iVar6 = FUN_00609bf0();
  iVar6 = *(int *)(iVar6 + 0xc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
  piVar10 = (int *)**(int **)(DAT_009c9a9c + 4);
  local_e4 = 0;
  local_e0 = 0;
  local_d8 = 0;
  local_100 = 1;
  local_dc = 0;
  local_fc = piVar10;
  if (piVar10 != *(int **)(DAT_009c9a9c + 4)) {
    do {
      local_ec = 0;
      local_d4 = 0;
      local_f4 = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
      piVar12 = *(int **)piVar10[0xb];
      if (piVar12 != (int *)piVar10[0xb]) {
        do {
          iVar11 = 0;
          iVar9 = 0;
          local_d4 = 0;
          local_f8 = 0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
          piVar10 = *(int **)piVar12[0xb];
          if (piVar10 != (int *)piVar12[0xb]) {
            do {
              if (piVar10[10] != 0) {
                if ((param_2 == -1) || (param_2 == local_100)) {
                  fVar4 = (float)piVar10[10];
                  iVar13 = piVar10[0xb];
                  dVar15 = (double)(_DAT_00916250 * fVar4);
                  dVar14 = (double)(fVar4 / (float)iVar13);
                  pcVar7 = std::
                           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(piVar10 + 3));
                  pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)FUN_00580eb0(local_24,
                                           "            %-30s  num: %-5d avgSize %-9.1f totSize: %-5.1fk\n"
                                           ,pcVar7,iVar13,dVar14,dVar15);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::operator+=(local_78,pbVar8);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_24);
                }
                iVar11 = iVar11 + piVar10[10];
                iVar9 = iVar9 + piVar10[0xb];
              }
              if (*(char *)((int)piVar10 + 0x31) == '\0') {
                piVar2 = (int *)piVar10[2];
                if (*(char *)((int)piVar2 + 0x31) == '\0') {
                  cVar1 = *(char *)(*piVar2 + 0x31);
                  piVar10 = piVar2;
                  piVar2 = (int *)*piVar2;
                  while (cVar1 == '\0') {
                    cVar1 = *(char *)(*piVar2 + 0x31);
                    piVar10 = piVar2;
                    piVar2 = (int *)*piVar2;
                  }
                }
                else {
                  cVar1 = *(char *)(piVar10[1] + 0x31);
                  piVar5 = (int *)piVar10[1];
                  piVar2 = piVar10;
                  while ((piVar10 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar10[2]))) {
                    cVar1 = *(char *)(piVar10[1] + 0x31);
                    piVar5 = (int *)piVar10[1];
                    piVar2 = piVar10;
                  }
                }
              }
            } while (piVar10 != (int *)piVar12[0xb]);
            local_f8 = iVar9;
            local_d4 = iVar11;
            if ((iVar11 != 0) && ((param_2 < 1 || (param_2 == local_100)))) {
              pbVar8 = local_78;
              dVar15 = (double)(_DAT_00916250 * (float)iVar11);
              dVar14 = (double)((float)iVar11 / (float)iVar9);
              pcVar7 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(piVar12 + 3));
              pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00580eb0(local_40,
                                       "%-3d   %-30s  num: %-5d avgSize %-9.1f totSize: %-5.1fk\n",
                                       local_100,pcVar7,iVar9,dVar14,dVar15,pbVar8);
              pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::operator+(local_5c,pbVar8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator+=(local_94,pbVar8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_5c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_40);
            }
          }
          local_ec = local_ec + local_f8;
          local_d4 = local_f4 + local_d4;
          local_100 = local_100 + 1;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
          if (*(char *)((int)piVar12 + 0x35) == '\0') {
            piVar10 = (int *)piVar12[2];
            if (*(char *)((int)piVar10 + 0x35) == '\0') {
              cVar1 = *(char *)(*piVar10 + 0x35);
              piVar12 = piVar10;
              piVar10 = (int *)*piVar10;
              while (cVar1 == '\0') {
                cVar1 = *(char *)(*piVar10 + 0x35);
                piVar12 = piVar10;
                piVar10 = (int *)*piVar10;
              }
            }
            else {
              cVar1 = *(char *)(piVar12[1] + 0x35);
              piVar2 = (int *)piVar12[1];
              piVar10 = piVar12;
              while ((piVar12 = piVar2, cVar1 == '\0' && (piVar10 == (int *)piVar12[2]))) {
                cVar1 = *(char *)(piVar12[1] + 0x35);
                piVar2 = (int *)piVar12[1];
                piVar10 = piVar12;
              }
            }
          }
          local_f4 = local_d4;
        } while (piVar12 != (int *)local_fc[0xb]);
        piVar10 = local_fc;
        if ((local_d4 != 0) && ((param_2 < 1 || (10000 < param_2)))) {
          dVar15 = (double)(_DAT_00916250 * (float)local_d4);
          dVar14 = (double)((float)local_d4 / (float)local_ec);
          pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(local_fc + 3));
          pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00580eb0(local_cc,"%-30s  num: %-5d avgSize %-9.1f totSize: %-5.1fk\n",pcVar7
                                ,local_ec,dVar14,dVar15);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator+=(local_b0,pbVar8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_b0,local_94);
      local_dc = local_dc + local_d4;
      pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(piVar10 + 3),0);
      if (*pcVar7 == 'G') {
        local_e4 = local_e4 + local_d4;
      }
      else {
        pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(piVar10 + 3),0);
        if (*pcVar7 == 'I') {
          local_e0 = local_e0 + local_d4;
        }
        else {
          local_d8 = local_d8 + local_d4;
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
      if (*(char *)((int)piVar10 + 0x35) == '\0') {
        piVar12 = (int *)piVar10[2];
        if (*(char *)((int)piVar12 + 0x35) == '\0') {
          cVar1 = *(char *)(*piVar12 + 0x35);
          piVar10 = piVar12;
          piVar12 = (int *)*piVar12;
          while (local_fc = piVar10, cVar1 == '\0') {
            cVar1 = *(char *)(*piVar12 + 0x35);
            piVar10 = piVar12;
            piVar12 = (int *)*piVar12;
          }
        }
        else {
          cVar1 = *(char *)(piVar10[1] + 0x35);
          piVar2 = (int *)piVar10[1];
          piVar12 = piVar10;
          while ((piVar10 = piVar2, local_fc = piVar10, cVar1 == '\0' &&
                 (piVar12 == (int *)piVar10[2]))) {
            cVar1 = *(char *)(piVar10[1] + 0x35);
            piVar2 = (int *)piVar10[1];
            piVar12 = piVar10;
          }
        }
      }
    } while (piVar10 != *(int **)(DAT_009c9a9c + 4));
  }
  if ((param_2 < 1) || (10000 < param_2)) {
    fVar4 = (float)local_e4;
    if (local_e4 < 0) {
      fVar4 = fVar4 + _DAT_008c40a0;
    }
    fVar3 = (float)iVar6;
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_cc,"Graphics memory:    %-9.1fk (%.1f%%)\n",
                          (double)(fVar4 * _DAT_00916250),(double)((_DAT_008c3e80 * fVar4) / fVar3))
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_b0,pbVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
    fVar4 = (float)local_e0;
    if (local_e0 < 0) {
      fVar4 = fVar4 + _DAT_008c40a0;
    }
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_cc,"Instance memory:    %-9.1fk (%.1f%%)\n",
                          (double)(fVar4 * _DAT_00916250),(double)((_DAT_008c3e80 * fVar4) / fVar3))
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_b0,pbVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
    fVar4 = (float)local_d8;
    if (local_d8 < 0) {
      fVar4 = fVar4 + _DAT_008c40a0;
    }
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_cc,"Other memory:       %-9.1fk (%.1f%%)\n",
                          (double)(fVar4 * _DAT_00916250),(double)((_DAT_008c3e80 * fVar4) / fVar3))
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_b0,pbVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
    fVar4 = (float)(iVar6 - local_dc);
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_cc,"Unknown memory:     %-9.1fk (%.1f%%)\n",
                          (double)(fVar4 * _DAT_00916250),(double)((_DAT_008c3e80 * fVar4) / fVar3))
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_b0,pbVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_cc,"Total memory:       %-9.1fk\n",(double)(fVar3 * _DAT_00916250));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_b0,pbVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_b0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
  return param_1;
}


