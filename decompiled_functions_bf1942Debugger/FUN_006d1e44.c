/*
 * Program: BF1942_r.exe
 * Function: FUN_006d1e44
 * Entry: 006d1e44
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_006d1e44(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  char *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if ((in_ECX[0x1c] ==
       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0) &&
     (param_1 != 0)) {
    local_24 = in_ECX + 0x40;
    iVar2 = FUN_006313a3();
    if (0 < iVar2) {
      local_c = 0;
      local_18 = iVar2;
      do {
        local_10 = 0;
        iVar2 = *(int *)(in_ECX + 0x44) + 0xc + local_c;
        local_20 = iVar2;
        iVar3 = FUN_0063137b();
        if (iVar3 != 0) {
          local_8 = 0;
          do {
            iVar3 = (uint)*(ushort *)(*(int *)(iVar2 + 4) + local_8) * 2;
            sVar1 = *(short *)(*(int *)(in_ECX + 0x24) + iVar3);
            if (sVar1 == -1) {
              sVar1 = FUN_006ad175((int)*(short *)(*(int *)(in_ECX + 0x34) + iVar3));
              local_14 = (int)sVar1;
              if (local_14 == -1) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_5c,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_40,"Engine\\BoneAnimation\\Skin.cpp");
                iVar2 = *(int *)(in_ECX + 0x34);
                local_1c = FUN_006018db(2,local_40,0xe4,local_5c);
                pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(param_1 + 0x28);
                uVar7 = (uint)*(ushort *)(iVar2 + iVar3);
                pcVar10 = " skeletonfile:";
                pcVar8 = "\" in skinfile:";
                pbVar9 = in_ECX;
                FUN_006b451b(uVar7);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_006b43b2(uVar7);
                pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                         (local_1c + 0x40),"bone not found: \"");
                pbVar6 = std::operator<<(pbVar6,pbVar5);
                pbVar6 = std::operator<<(pbVar6,pcVar8);
                pbVar6 = std::operator<<(pbVar6,pbVar9);
                pbVar6 = std::operator<<(pbVar6,pcVar10);
                std::operator<<(pbVar6,pbVar4);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_40);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_5c);
                *(undefined2 *)(iVar3 + *(int *)(in_ECX + 0x24)) = 0xfffe;
                iVar2 = local_20;
              }
              else {
                *(short *)(iVar3 + *(int *)(in_ECX + 0x24)) = sVar1;
              }
              sVar1 = (short)local_14;
            }
            local_10 = local_10 + 1;
            *(short *)(local_8 + *(int *)(iVar2 + 4)) = sVar1;
            local_8 = local_8 + 0x12;
            uVar7 = FUN_0063137b();
          } while (local_10 < uVar7);
        }
        local_c = local_c + 0x1c;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
      local_18 = 0;
    }
    in_ECX[0x1c] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x1
    ;
    FUN_00635345();
  }
  else {
    local_24 = in_ECX + 0x40;
  }
  return local_24;
}


