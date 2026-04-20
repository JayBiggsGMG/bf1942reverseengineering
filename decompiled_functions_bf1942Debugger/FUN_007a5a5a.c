/*
 * Program: BF1942_r.exe
 * Function: FUN_007a5a5a
 * Entry: 007a5a5a
 * Naming: address-based
 */


void FUN_007a5a5a(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *param_1,
                 basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *param_2,basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *param_3)

{
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar1;
  int iVar2;
  int iVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  **ppbVar4;
  int iVar5;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar6;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_34 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_18;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_14;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_10;
  int local_c;
  int local_8;
  
  iVar3 = ((int)param_3 - (int)param_1) / 0x1c;
  local_8 = ((int)param_2 - (int)param_1) / 0x1c;
  iVar5 = local_8;
  local_c = iVar3;
  while (iVar2 = iVar5, iVar2 != 0) {
    iVar5 = local_c % iVar2;
    local_c = iVar2;
  }
  if ((local_c < iVar3) && (0 < local_c)) {
    iVar5 = local_8 * 0x1c;
    pbVar6 = param_1 + local_c * 0x1c;
    do {
      param_2 = pbVar6;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_34,pbVar6);
      if (pbVar6 + iVar5 == param_3) {
        ppbVar4 = &param_1;
      }
      else {
        ppbVar4 = &local_10;
        local_10 = pbVar6 + iVar5;
      }
      while (pbVar1 = *ppbVar4, pbVar1 != pbVar6) {
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=(param_2,pbVar1);
        iVar3 = ((int)param_3 - (int)pbVar1) / 0x1c;
        param_2 = pbVar1;
        if (local_8 < iVar3) {
          local_14 = pbVar1 + iVar5;
          ppbVar4 = &local_14;
        }
        else {
          local_18 = param_1 + (local_8 - iVar3) * 0x1c;
          ppbVar4 = &local_18;
        }
      }
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=(param_2,local_34);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_34);
      pbVar6 = pbVar6 + -0x1c;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}


