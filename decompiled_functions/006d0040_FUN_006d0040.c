// Function: FUN_006d0040
// Address: 006d0040


void FUN_006d0040(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *param_1,int param_2,
                 basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *this;
  int iVar5;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar6;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  **ppbVar7;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar8;
  int local_2c;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_28;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_24;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_20;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1c [28];
  
  iVar2 = ((int)param_3 - (int)param_1) / 0x1c;
  iVar1 = (param_2 - (int)param_1) / 0x1c;
  iVar5 = iVar1;
  local_2c = iVar2;
  while (iVar3 = iVar5, iVar3 != 0) {
    iVar5 = local_2c % iVar3;
    local_2c = iVar3;
  }
  if ((local_2c < iVar2) && (0 < local_2c)) {
    param_2 = iVar1 * 0x1c;
    pbVar8 = param_1 + local_2c * 0x1c;
    do {
      iVar2 = param_2;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_1c,pbVar8);
      if (pbVar8 + iVar2 == param_3) {
        ppbVar7 = &param_1;
      }
      else {
        local_28 = pbVar8 + iVar2;
        ppbVar7 = &local_28;
      }
      pbVar6 = *ppbVar7;
      this = pbVar8;
      while (pbVar4 = pbVar6, pbVar4 != pbVar8) {
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=(this,pbVar4);
        iVar2 = ((int)param_3 - (int)pbVar4) / 0x1c;
        if (iVar1 < iVar2) {
          local_24 = pbVar4 + param_2;
          ppbVar7 = &local_24;
        }
        else {
          local_20 = param_1 + (iVar1 - iVar2) * 0x1c;
          ppbVar7 = &local_20;
        }
        this = pbVar4;
        pbVar6 = *ppbVar7;
      }
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=(this,local_1c);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_1c);
      pbVar8 = pbVar8 + -0x1c;
      local_2c = local_2c + -1;
    } while (local_2c != 0);
  }
  return;
}


