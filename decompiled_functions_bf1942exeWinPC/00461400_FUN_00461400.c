// Function: FUN_00461400
// Address: 00461400


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00461400(void)

{
  undefined4 uVar1;
  undefined4 **ppuVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (DAT_009ab94c != '\0') {
    (**(code **)(*DAT_009a99d4 + 0x30))();
    if (DAT_009aba9c != 0) {
      ppuVar2 = (undefined4 **)DAT_009aba8c;
      if (DAT_009abaa0 < 0x10) {
        ppuVar2 = &DAT_009aba8c;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c,(char *)ppuVar2);
      pbVar3 = abStack_1c;
      uVar1 = FUN_00804af0(pbVar3);
      FUN_004611d0(0,uVar1,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    }
    if (DAT_009abab8 != 0) {
      ppuVar2 = (undefined4 **)DAT_009abaa8;
      if (DAT_009ababc < 0x10) {
        ppuVar2 = &DAT_009abaa8;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c,(char *)ppuVar2);
      pbVar3 = abStack_1c;
      uVar1 = FUN_00804af0(pbVar3);
      FUN_004611d0(0x2a8,uVar1,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    }
    if (DAT_009abad4 != 0) {
      ppuVar2 = (undefined4 **)DAT_009abac4;
      if (DAT_009abad8 < 0x10) {
        ppuVar2 = &DAT_009abac4;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c,(char *)ppuVar2);
      pbVar3 = abStack_1c;
      uVar1 = FUN_00804af0(pbVar3);
      FUN_004611d0(0x2a8,uVar1,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    }
  }
  return;
}


