// Function: FUN_00594c40
// Address: 00594c40


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_00594c40(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2,char param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined1 local_1f6;
  undefined1 local_1f5;
  int *local_1f4;
  int *local_1f0;
  int *local_1ec;
  int *local_1e8;
  int local_1e4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_1e0;
  int *local_1d8;
  undefined4 local_1d0;
  uint local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  undefined1 local_198 [8];
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  uint local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_164 [28];
  undefined1 local_148 [8];
  undefined1 local_140 [8];
  undefined1 local_138 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  local_1e4 = param_2;
  local_1e0 = param_1;
  if ((DAT_009a9360 & 1) == 0) {
    DAT_009a9360 = DAT_009a9360 | 1;
    FUN_00595250(&local_1f6,&local_1f5);
    _atexit(FUN_008b9a10);
  }
  piVar5 = (int *)FUN_00609c70();
  local_1e8 = piVar5;
  if (piVar5 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,"No allocations.");
    return param_1;
  }
  FUN_005959d0(&local_1f5,&local_1f6);
  FUN_00595250(&local_1f5,&local_1f6);
  local_1f4 = *(int **)piVar5[1];
  if (local_1f4 != (int *)piVar5[1]) {
    do {
      iVar2 = local_1f4[5];
      local_1d0 = *(undefined4 *)(iVar2 + 4);
      local_1cc = (uint)*(ushort *)(iVar2 + 0xc);
      uVar3 = *(undefined4 *)(iVar2 + 8);
      sVar1 = *(short *)(iVar2 + 0xe);
      local_1c8 = 0;
      local_1c0 = local_190;
      local_1bc = local_18c;
      local_1c4 = 0;
      piVar5 = (int *)FUN_005952e0(local_148,&local_1d0);
      iVar4 = *piVar5;
      *(undefined4 *)(iVar4 + 0x14) = uVar3;
      *(int *)(iVar4 + 0x18) = (int)sVar1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(int *)(iVar4 + 0x20) = iVar2;
      local_188 = *(undefined4 *)(iVar2 + 4);
      local_184 = (uint)*(ushort *)(iVar2 + 0xc);
      FUN_005951b0(&local_1ec,&local_188);
      if (local_1ec == (int *)DAT_009a9358) {
        iVar4 = *(int *)(iVar2 + 8);
        if (iVar4 != 0) {
          local_1ac = (int)*(short *)(iVar2 + 0xe);
          piVar5 = &local_1b4;
          puVar12 = local_140;
          local_1b4 = iVar4;
          local_1b0 = iVar4;
          local_1a8 = local_1ac;
          local_1a4 = iVar2;
          goto LAB_00594e06;
        }
      }
      else {
        iVar4 = *(int *)(iVar2 + 8);
        if (iVar4 != local_1ec[5]) {
          local_178 = (int)*(short *)(iVar2 + 0xe);
          local_174 = local_178 - local_1ec[6];
          piVar5 = &local_180;
          local_180 = iVar4 - local_1ec[5];
          puVar12 = local_138;
          local_17c = iVar4;
          local_170 = iVar2;
LAB_00594e06:
          FUN_00595a60(puVar12,piVar5);
        }
      }
      FUN_00569670();
      param_1 = local_1e0;
    } while (local_1f4 != (int *)local_1e8[1]);
  }
  if ((param_3 == '\0') && (DAT_0095959c == '\0')) {
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
    local_1f0 = local_1d8;
    if (local_1d8 != (int *)*local_1d8) {
      do {
        if (local_1e4 < 1) break;
        local_1f4 = local_1f0;
        FUN_00596ed0();
        iVar2 = local_1f4[7];
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_1b4,*(char **)(iVar2 + 4));
        uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                rfind((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&local_1b4,'/',*(uint *)npos_exref);
        uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                rfind((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&local_1b4,'\\',*(uint *)npos_exref);
        if (uVar6 <= uVar7) {
          uVar6 = uVar7;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_1b4,(uint)&local_1d0,uVar6 + 1);
        uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                rfind((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&local_1b4,'/',uVar6 - 1);
        uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                rfind((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&local_1b4,'\\',uVar6 - 1);
        if (uVar6 < uVar7) {
          uVar6 = uVar7;
        }
        pcVar8 = (char *)std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::substr((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&local_1b4,(uint)local_dc,uVar6 + 1);
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_130,pcVar8);
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_a4,pbVar9);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_1d0,pbVar9);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
        uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                size((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&local_1d0);
        if (0x1e < uVar6) {
          uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::size((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&local_1d0);
          pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::substr((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&local_1d0,(uint)local_114,uVar6 - 0x1e);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &local_1d0,pbVar9);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
        }
        FUN_00580eb0(local_164,&DAT_00902640,*(undefined2 *)(iVar2 + 0xc));
        local_1e8 = local_1f0;
        FUN_00596ed0();
        local_1ec = local_1f0;
        FUN_00596ed0();
        FUN_00580eb0(&local_180,": id: %-5u num: %-4d mem: %d",*(ushort *)(iVar2 + 0x10) & 0x7fff,
                     local_1ec[6],local_1e8[3]);
        pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&local_180);
        pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::c_str(local_164);
        pcVar11 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&local_1d0);
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00580eb0(local_f8,"%-30s%-6s%-28s\n",pcVar11,pcVar10,pcVar8);
        std::operator<<(local_80,pbVar9);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
        uVar3 = *(undefined4 *)(iVar2 + 4);
        pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&local_180);
        pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::c_str(local_164);
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00580eb0(local_c0,"%s%s%s\n",uVar3,pcVar10,pcVar8);
        pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar9);
        OutputDebugStringA(pcVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_180);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_1d0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_1b4);
        FUN_00596ed0();
        local_1e4 = local_1e4 + -1;
        param_1 = local_1e0;
      } while (local_1f0 != (int *)*local_1d8);
    }
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_88);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
  }
  else {
    DAT_0095959c = '\0';
    FUN_00595da0(local_198);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
  }
  FUN_005955d0();
  FUN_00595ee0();
  return param_1;
}


