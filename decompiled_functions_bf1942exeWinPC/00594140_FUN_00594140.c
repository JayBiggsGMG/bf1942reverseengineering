// Function: FUN_00594140
// Address: 00594140


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_00594140(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  char *pcVar9;
  char *pcVar10;
  int local_1d8;
  undefined1 local_1ce;
  undefined1 local_1cd;
  int *local_1cc;
  int local_1c8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_1c4;
  int *local_1c0;
  int *local_1b8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_194 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_178 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_15c [28];
  undefined1 local_140 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_88 [132];
  
  local_1c4 = param_1;
  iVar4 = FUN_00609c70();
  if (iVar4 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,"No allocations.");
    return param_1;
  }
  iVar2 = **(int **)(iVar4 + 4);
  FUN_005944d0(&local_1ce,&local_1cd);
  iVar1 = *(int *)(iVar4 + 4);
  while (iVar2 != iVar1) {
    local_1c8 = *(int *)(iVar2 + 0x14);
    local_1cc = *(int **)(local_1c8 + 8);
    FUN_00594560(local_140,&local_1cc);
    FUN_00569670();
    iVar1 = *(int *)(iVar4 + 4);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,3);
  local_1c0 = local_1b8;
  local_1d8 = param_2;
  if (local_1b8 != (int *)*local_1b8) {
    do {
      if (local_1d8 < 1) break;
      local_1cc = local_1c0;
      FUN_004a8aa0();
      iVar4 = local_1cc[4];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_194,*(char **)(iVar4 + 4));
      uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              rfind(local_194,'/',*(uint *)npos_exref);
      uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              rfind(local_194,'\\',*(uint *)npos_exref);
      if (uVar5 <= uVar6) {
        uVar5 = uVar6;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (local_194,(uint)local_1b0,uVar5 + 1);
      uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              rfind(local_194,'/',uVar5 - 1);
      uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              rfind(local_194,'\\',uVar5 - 1);
      if (uVar5 < uVar6) {
        uVar5 = uVar6;
      }
      pcVar7 = (char *)std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::substr(local_194,(uint)local_e4,uVar5 + 1);
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_138,pcVar7);
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_ac,pbVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_1b0,pbVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
      uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(local_1b0);
      if (0x1e < uVar5) {
        uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                size(local_1b0);
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 substr(local_1b0,(uint)local_11c,uVar5 - 0x1e);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_1b0,pbVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
      }
      FUN_00580eb0(local_15c,&DAT_00902640,*(undefined2 *)(iVar4 + 0xc));
      FUN_00580eb0(local_178,": id: %-5u num: %-4u size: %u",*(ushort *)(iVar4 + 0x10) & 0x7fff,
                   (int)*(short *)(iVar4 + 0xe),*(undefined4 *)(iVar4 + 8));
      pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_178);
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_15c);
      pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(local_1b0);
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(local_100,"%-30s%-6s%-28s\n",pcVar10,pcVar9,pcVar7);
      std::operator<<(local_88,pbVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
      uVar3 = *(undefined4 *)(iVar4 + 4);
      pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_178);
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_15c);
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(local_c8,"%s%s%s\n",uVar3,pcVar9,pcVar7);
      pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar8);
      OutputDebugStringA(pcVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_178);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1b0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_194);
      FUN_004a8aa0();
      local_1d8 = local_1d8 + -1;
      param_1 = local_1c4;
    } while (local_1c0 != (int *)*local_1b8);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_90);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_90);
  FUN_005947e0();
  return param_1;
}


