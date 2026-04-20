/*
 * Program: BF1942_r.exe
 * Function: FUN_00614e29
 * Entry: 00614e29
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * FUN_00614e29(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  char *pcVar7;
  char *pcVar8;
  int in_EDX;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d8 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_1d0 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_150 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_134 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_118 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [32];
  int *local_34;
  undefined1 local_2c [4];
  int *local_28;
  undefined4 local_24;
  uint local_20;
  undefined1 local_19;
  int local_18;
  undefined1 local_11;
  int *local_10;
  int local_c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8;
  
  local_c = in_EDX;
  iVar2 = FUN_006a2b96();
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_8,"No allocations.");
  }
  else {
    local_18 = **(int **)(iVar2 + 4);
    FUN_006151a0(&local_11,&local_19);
    while (local_18 != *(int *)(iVar2 + 4)) {
      local_20 = *(uint *)(local_18 + 0x14);
      local_24 = *(undefined4 *)(local_20 + 8);
      FUN_00615205(local_2c,&local_24);
      FUN_0061512b();
    }
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d8,3);
    local_10 = local_34;
    if (local_34 != (int *)*local_34) {
      do {
        if (local_c < 1) break;
        local_28 = local_10;
        FUN_00615161();
        iVar2 = local_28[4];
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_70,*(char **)(iVar2 + 4));
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                rfind(local_70,'/',*(uint *)npos_exref);
        uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                rfind(local_70,'\\',*(uint *)npos_exref);
        if (uVar3 <= uVar4) {
          uVar3 = uVar4;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                  (local_70,(uint)local_54,uVar3 + 1);
        local_20 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::rfind(local_70,'/',uVar3 - 1);
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                rfind(local_70,'\\',uVar3 - 1);
        if (uVar3 < local_20) {
          uVar3 = local_20;
        }
        pcVar5 = (char *)std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::substr(local_70,(uint)local_118,uVar3 + 1);
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_c4,pcVar5);
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_150,pbVar6);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_54,pbVar6);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_150);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_118);
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                size(local_54);
        if (0x1e < uVar3) {
          uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::size(local_54);
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::substr(local_54,(uint)local_e0,uVar3 - 0x1e);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_54,pbVar6);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
        }
        FUN_00601cbf(local_a8,&DAT_00b659d8,*(undefined2 *)(iVar2 + 0xc));
        FUN_00601cbf(local_8c,": id: %-5u num: %-4u size: %u",*(ushort *)(iVar2 + 0x10) & 0x7fff,
                     (int)*(short *)(iVar2 + 0xe),*(undefined4 *)(iVar2 + 8));
        pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_8c);
        pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_a8);
        pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_54);
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_fc,"%-30s%-6s%-28s\n",pcVar8,pcVar7,pcVar5);
        std::operator<<(local_1d0,pbVar6);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
        uVar1 = *(undefined4 *)(iVar2 + 4);
        pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_8c);
        pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_a8);
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_134,"%s%s%s\n",uVar1,pcVar7,pcVar5);
        pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar6);
        OutputDebugStringA(pcVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_134);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        FUN_00615161();
        local_c = local_c + -1;
      } while (local_10 != (int *)*local_34);
    }
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_1d8);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_1d8);
    FUN_00615489();
  }
  return local_8;
}


