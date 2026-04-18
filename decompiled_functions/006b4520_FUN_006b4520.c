// Function: FUN_006b4520
// Address: 006b4520


undefined4 __fastcall FUN_006b4520(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [24];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  *(undefined1 *)(DAT_00971eac + 300) = 1;
  *(undefined4 *)(DAT_00973ab8 + 0x100) = 0;
  uStack_c = 0x6b4549;
  FUN_006a55b0();
  uStack_c = 1;
  uStack_10 = 0x6b4556;
  FUN_006a5da0();
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xb6) = 0;
  *(undefined4 *)(DAT_00973ab8 + 600) = 0;
  uStack_c = 0;
  *(undefined4 *)(DAT_00973ab8 + 0x6dc) = 0xffffffff;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"Default")
  ;
  FUN_007f9830();
  *(undefined1 *)(param_1 + 0xb5) = 0;
  *(undefined4 *)(DAT_00973ab8 + 0x2a8) = 0;
  iVar1 = DAT_00973ab8;
  *(undefined4 *)(DAT_00973ab8 + 0x19c) = 2;
  *(undefined4 *)(DAT_00973ab8 + 0x1c4) = 0x40000000;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


