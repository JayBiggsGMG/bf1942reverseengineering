/*
 * Program: BF1942_r.exe
 * Function: FUN_00615877
 * Entry: 00615877
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00615877(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar10;
  char *pcVar11;
  char *pcVar12;
  int in_EDX;
  int *piVar13;
  int *piVar14;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1f8 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_1f0 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_170 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_154 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  undefined1 local_e4 [8];
  undefined1 local_dc [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d4 [12];
  undefined4 local_c8;
  int local_c4;
  undefined4 local_c0;
  int local_bc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [12];
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [12];
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  uint local_74;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [8];
  int local_68;
  int local_64 [4];
  undefined1 local_54 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [8];
  int local_40;
  int local_3c [4];
  int local_2c;
  int *local_24;
  int local_1c;
  int *local_18;
  int *local_14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_10;
  int *local_c;
  undefined1 local_6;
  undefined1 local_5;
  
  local_1c = in_EDX;
  if ((_DAT_00c54330 & 1) == 0) {
    _DAT_00c54330 = _DAT_00c54330 | 1;
    FUN_00615da9(&local_5,&local_6);
    _atexit((_func_4879 *)&LAB_00aeb99f);
  }
  iVar3 = FUN_006a2b96();
  local_2c = iVar3;
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_10,"No allocations.");
  }
  else {
    FUN_00616231(&local_6,&local_5);
    FUN_00615da9(&local_6,&local_5);
    local_c = (int *)**(int **)(iVar3 + 4);
    if (local_c != *(int **)(iVar3 + 4)) {
      local_c0 = 0;
      do {
        iVar3 = local_c[5];
        local_c8 = *(undefined4 *)(iVar3 + 8);
        local_c4 = (int)*(short *)(iVar3 + 0xe);
        local_78 = *(undefined4 *)(iVar3 + 4);
        local_74 = (uint)*(ushort *)(iVar3 + 0xc);
        local_bc = iVar3;
        puVar4 = (undefined4 *)FUN_0061651b(&local_78);
        *puVar4 = local_c8;
        puVar4[1] = local_c4;
        puVar4[2] = local_c0;
        puVar4[3] = local_bc;
        local_80 = *(undefined4 *)(iVar3 + 4);
        local_7c = (uint)*(ushort *)(iVar3 + 0xc);
        FUN_00615d22(&local_18,&local_80);
        iVar1 = *(int *)(iVar3 + 8);
        if (local_18 == DAT_00c54328) {
          if (iVar1 != 0) {
            local_90 = iVar1;
            piVar8 = &local_40;
            local_8c = (int)*(short *)(iVar3 + 0xe);
            local_88 = (int)*(short *)(iVar3 + 0xe);
            local_84 = iVar3;
            piVar13 = &local_90;
            piVar14 = local_3c;
            puVar5 = local_e4;
            local_40 = iVar1;
            goto LAB_006159c0;
          }
        }
        else if (iVar1 != local_18[5]) {
          local_ac = iVar1;
          local_a8 = (int)*(short *)(iVar3 + 0xe);
          local_68 = iVar1 - local_18[5];
          local_a4 = (int)*(short *)(iVar3 + 0xe) - local_18[6];
          piVar8 = &local_68;
          local_a0 = iVar3;
          piVar13 = &local_ac;
          piVar14 = local_64;
          puVar5 = local_dc;
LAB_006159c0:
          *piVar14 = *piVar13;
          piVar14[1] = piVar13[1];
          piVar14[2] = piVar13[2];
          piVar14[3] = piVar13[3];
          FUN_00616296(puVar5,piVar8);
        }
        FUN_0061512b();
      } while (local_c != *(int **)(local_2c + 4));
    }
    if ((param_1 == '\0') && (DAT_00bfde4c == '\0')) {
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1f8,3);
      local_14 = local_24;
      if (local_24 != (int *)*local_24) {
        do {
          piVar8 = local_14;
          if (local_1c < 1) break;
          FUN_00615ce3();
          iVar3 = piVar8[7];
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_70,*(char **)(iVar3 + 4));
          uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::rfind(local_70,'/',*(uint *)npos_exref);
          uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::rfind(local_70,'\\',*(uint *)npos_exref);
          if (uVar6 <= uVar7) {
            uVar6 = uVar7;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                    (local_70,(uint)local_48,uVar6 + 1);
          local_c = (int *)std::
                           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           ::rfind(local_70,'/',uVar6 - 1);
          piVar8 = (int *)std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::rfind(local_70,'\\',uVar6 - 1);
          if (piVar8 < local_c) {
            piVar8 = local_c;
          }
          pcVar9 = (char *)std::
                           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           ::substr(local_70,(uint)local_138,(int)piVar8 + 1);
          pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    std::operator+(local_100,pcVar9);
          pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    std::operator+(local_d4,pbVar10);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_48,pbVar10);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138);
          uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::size(local_48);
          if (0x1e < uVar6) {
            uVar6 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    size(local_48);
            pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::substr(local_48,(uint)local_170,uVar6 - 0x1e);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(local_48,pbVar10);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_170)
            ;
          }
          FUN_00601cbf(local_b8,&DAT_00b659d8,*(undefined2 *)(iVar3 + 0xc));
          local_c = local_14;
          FUN_00615ce3();
          local_18 = local_14;
          FUN_00615ce3();
          FUN_00601cbf(local_9c,": id: %-5u num: %-4d mem: %d",*(ushort *)(iVar3 + 0x10) & 0x7fff,
                       local_18[6],local_c[3]);
          pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_9c);
          pcVar11 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    c_str(local_b8);
          pcVar12 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    c_str(local_48);
          pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    FUN_00601cbf(local_11c,"%-30s%-6s%-28s\n",pcVar12,pcVar11,pcVar9);
          std::operator<<(local_1f0,pbVar10);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
          uVar2 = *(undefined4 *)(iVar3 + 4);
          pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_9c);
          pcVar11 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    c_str(local_b8);
          pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    FUN_00601cbf(local_154,"%s%s%s\n",uVar2,pcVar11,pcVar9);
          pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(pbVar10);
          OutputDebugStringA(pcVar9);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_154);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
          FUN_00615ce3();
          local_1c = local_1c + -1;
        } while (local_14 != (int *)*local_24);
      }
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
                (local_1f8);
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(local_1f8);
    }
    else {
      DAT_00bfde4c = '\0';
      FUN_006167ee(local_54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10,"");
    }
    FUN_00615e0e();
    FUN_006168ea();
  }
  return local_10;
}


