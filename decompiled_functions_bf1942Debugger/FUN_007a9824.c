/*
 * Program: BF1942_r.exe
 * Function: FUN_007a9824
 * Entry: 007a9824
 * Naming: address-based
 */


void FUN_007a9824(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar4;
  uint uVar5;
  int in_ECX;
  undefined4 *puVar6;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_4c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_30 [28];
  int local_14;
  int local_10;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_c;
  uint local_8;
  
  if (*(int *)(in_ECX + 0x14) == -1) {
    iVar1 = (**(code **)(*DAT_00c285d4 + 0x7c))();
    local_10 = 0;
    local_8 = 0;
    iVar2 = thunk_FUN_0049cdff();
    if (iVar2 != 0) {
      local_c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(in_ECX + 0x24);
      puVar6 = (undefined4 *)(in_ECX + 0x13c);
      do {
        local_14 = *(int *)(*(int *)(iVar1 + 4) + local_8 * 4);
        if (*(char *)(*(int *)(local_14 + 0x4c) + 0x304) == '\0') {
          uVar3 = FUN_0060237b(local_4c,*(int *)(local_14 + 0x4c) + 0x2d0);
          pbVar4 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)FUN_00773184(*puVar6,uVar3);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::operator=(local_c,pbVar4);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_30);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_4c);
          local_10 = local_10 + 1;
          local_c = local_c + 0x1c;
          puVar6 = puVar6 + 1;
          FUN_004e1030(&local_14);
        }
        local_8 = local_8 + 1;
        uVar5 = thunk_FUN_0049cdff();
      } while (local_8 < uVar5);
    }
    *(int *)(in_ECX + 0x14) = local_10;
  }
  return;
}


