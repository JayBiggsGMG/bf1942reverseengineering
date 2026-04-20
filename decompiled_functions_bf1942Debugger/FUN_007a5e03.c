/*
 * Program: BF1942_r.exe
 * Function: FUN_007a5e03
 * Entry: 007a5e03
 * Naming: address-based
 */


void FUN_007a5e03(int param_1,int param_2)

{
  int iVar1;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar2;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_2c [24];
  undefined4 uStack_14;
  
  uStack_14 = 0x1c;
  iVar1 = (param_2 - param_1) / 0x38;
  if (0 < iVar1) {
    pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(iVar1 * 0x1c + param_1);
    do {
      pbVar2 = pbVar2 + -0x1c;
      iVar1 = iVar1 + -1;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_2c,pbVar2);
      FUN_007a596a(param_1);
    } while (0 < iVar1);
  }
  return;
}


