/*
 * Program: BF1942_r.exe
 * Function: FUN_00636afc
 * Entry: 00636afc
 * Naming: address-based
 */


undefined1 FUN_00636afc(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int *in_ECX;
  int iVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  if (((*(char *)((int)in_ECX + 0x2a1) != '\0') ||
      (cVar2 = (**(code **)(*in_ECX + 0x80))(0), cVar2 != '\0')) && (in_ECX[0xa6] == 0)) {
    local_c = 0;
    iVar3 = FUN_006313b9();
    if (iVar3 != 0) {
      local_10 = 0;
      do {
        iVar8 = in_ECX[0x2b] + local_10;
        local_1c = 0;
        iVar3 = FUN_006313d7();
        if (iVar3 != 0) {
          local_18 = 0;
          do {
            piVar1 = *(int **)(*(int *)(iVar8 + 4) + 0x24 + local_18);
            local_8 = (**(code **)(*piVar1 + 0x28))();
            local_20 = 0;
            cVar2 = (**(code **)(*piVar1 + 0xc))(&local_20,0,local_8 << 5);
            if (cVar2 == '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58,"Engine\\GeomBase\\AnimatedMesh.cpp");
              iVar3 = FUN_006018db(4,local_58,0x4ef,local_3c);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              "lock vertexbuffer fails 1");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58);
              pbVar6 = local_3c;
              goto LAB_00636ca6;
            }
            if (local_20 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c,"Engine\\GeomBase\\AnimatedMesh.cpp");
              iVar3 = FUN_006018db(4,local_3c,0x4f4,local_58);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              "lock vertexbuffer fails 2");
              goto LAB_00636c8f;
            }
            if (local_8 != 0) {
              local_14 = local_20;
              do {
                FUN_005636d2(local_14);
                local_14 = local_14 + 0x20;
                local_8 = local_8 + -1;
              } while (local_8 != 0);
            }
            (**(code **)(*piVar1 + 0x10))(1);
            local_1c = local_1c + 1;
            local_18 = local_18 + 0x98;
            uVar4 = FUN_006313d7();
          } while (local_1c < uVar4);
        }
        local_c = local_c + 1;
        local_10 = local_10 + 0x10;
        uVar4 = FUN_006313b9();
      } while (local_c < uVar4);
    }
    iVar3 = FUN_00574c54();
    if (iVar3 != 0) {
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\GeomBase\\AnimatedMesh.cpp");
    uVar4 = 4;
    pcVar9 = (char *)0x636c50;
    iVar3 = FUN_006018db(4,local_3c,0x502,local_58);
    uVar5 = FUN_006313b9();
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*in_ECX + 0x14))(" m_lodBlocks.size()=",uVar5);
    pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "getVertexData sz=0 ");
    pbVar7 = std::operator<<(pbVar7,pbVar6);
    pbVar7 = std::operator<<(pbVar7,pcVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,uVar4);
LAB_00636c8f:
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    pbVar6 = local_58;
LAB_00636ca6:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar6);
  }
  return 0;
}


