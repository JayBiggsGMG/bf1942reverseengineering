/*
 * Program: BF1942_r.exe
 * Function: FUN_006c57d7
 * Entry: 006c57d7
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * FUN_006c57d7(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_EDX;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_108 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  float local_8;
  
  local_c = in_EDX;
  iVar3 = FUN_006a2b30();
  iVar3 = *(int *)(iVar3 + 0xc);
  local_28 = iVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  local_40 = **(int **)(DAT_00c74c98 + 4);
  local_34 = 0;
  local_30 = 0;
  local_24 = 0;
  local_1c = 1;
  local_2c = 0;
  if ((int *)local_40 != *(int **)(DAT_00c74c98 + 4)) {
    do {
      iVar2 = local_40;
      local_8 = 0.0;
      local_20 = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
      local_3c = **(int **)(iVar2 + 0x2c);
      if ((int *)local_3c != *(int **)(iVar2 + 0x2c)) {
        do {
          iVar3 = local_3c;
          local_18 = 0;
          local_14 = 0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
          local_38 = **(int **)(iVar3 + 0x2c);
          if ((int *)local_38 != *(int **)(iVar3 + 0x2c)) {
            do {
              iVar6 = local_38;
              if (*(int *)(local_38 + 0x28) != 0) {
                if ((local_c == -1) || (local_c == local_1c)) {
                  iVar7 = *(int *)(local_38 + 0x2c);
                  dVar9 = (double)((float)*(int *)(local_38 + 0x28) * 0.0009765625);
                  dVar8 = (double)((float)*(int *)(local_38 + 0x28) / (float)iVar7);
                  local_10 = iVar7;
                  pcVar4 = std::
                           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(local_38 + 0xc));
                  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)FUN_00601cbf(local_108,
                                           "            %-30s  num: %-5d avgSize %-9.1f totSize: %-5.1fk\n"
                                           ,pcVar4,iVar7,dVar8,dVar9);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::operator+=(local_98,pbVar5);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_108);
                }
                local_18 = local_18 + *(int *)(iVar6 + 0x28);
                local_14 = local_14 + *(int *)(iVar6 + 0x2c);
              }
              FUN_006c532a();
            } while (local_38 != *(int *)(iVar3 + 0x2c));
            if ((local_18 != 0) && ((local_c < 1 || (local_c == local_1c)))) {
              pbVar5 = local_98;
              dVar9 = (double)((float)local_18 * 0.0009765625);
              dVar8 = (double)((float)local_18 / (float)local_14);
              iVar6 = local_14;
              pcVar4 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(iVar3 + 0xc));
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_ec,
                                       "%-3d   %-30s  num: %-5d avgSize %-9.1f totSize: %-5.1fk\n",
                                       local_1c,pcVar4,iVar6,dVar8,dVar9,pbVar5);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::operator+(local_d0,pbVar5);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator+=(local_b4,pbVar5);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_d0);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_ec);
            }
          }
          local_8 = (float)((int)local_8 + local_18);
          local_20 = local_20 + local_14;
          local_1c = local_1c + 1;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
          FUN_006c5371();
        } while (local_3c != *(int *)(iVar2 + 0x2c));
        iVar3 = local_28;
        if ((local_8 != 0.0) && ((local_c < 1 || (10000 < local_c)))) {
          dVar9 = (double)((float)(int)local_8 * 0.0009765625);
          dVar8 = (double)((float)(int)local_8 / (float)local_20);
          iVar3 = local_20;
          pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(iVar2 + 0xc));
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,"%-30s  num: %-5d avgSize %-9.1f totSize: %-5.1fk\n",pcVar4
                                ,iVar3,dVar8,dVar9);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator+=(local_7c,pbVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          iVar3 = local_28;
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_7c,local_b4);
      fVar1 = local_8;
      local_2c = local_2c + (int)local_8;
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(iVar2 + 0xc),0);
      if (*pcVar4 == 'G') {
        local_34 = local_34 + (int)fVar1;
      }
      else {
        pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar2 + 0xc),0);
        if (*pcVar4 == 'I') {
          local_30 = local_30 + (int)fVar1;
        }
        else {
          local_24 = local_24 + (int)fVar1;
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
      FUN_006c53b8();
    } while (local_40 != *(int *)(DAT_00c74c98 + 4));
  }
  if ((local_c < 1) || (10000 < local_c)) {
    fVar1 = (float)local_34;
    if (local_34 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_8 = (float)local_28;
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,"Graphics memory:    %-9.1fk (%.1f%%)\n",
                          (double)(fVar1 * 0.0009765625),(double)((fVar1 * 100.0) / local_8));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_7c,pbVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    fVar1 = (float)local_30;
    if (local_30 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,"Instance memory:    %-9.1fk (%.1f%%)\n",
                          (double)(fVar1 * 0.0009765625),(double)((fVar1 * 100.0) / local_8));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_7c,pbVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    fVar1 = (float)local_24;
    if (local_24 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,"Other memory:       %-9.1fk (%.1f%%)\n",
                          (double)(fVar1 * 0.0009765625),(double)((fVar1 * 100.0) / local_8));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_7c,pbVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    local_10 = iVar3 - local_2c;
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,"Unknown memory:     %-9.1fk (%.1f%%)\n",
                          (double)((float)local_10 * 0.0009765625),
                          (double)(((float)local_10 * 100.0) / local_8));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_7c,pbVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,"Total memory:       %-9.1fk\n",(double)(local_8 * 0.0009765625))
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_7c,pbVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,local_7c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  return local_44;
}


