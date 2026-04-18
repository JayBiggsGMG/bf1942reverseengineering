// Function: FUN_0069ce40
// Address: 0069ce40


undefined4 __fastcall FUN_0069ce40(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [24];
  undefined4 uStack_10;
  
  uStack_10 = 0x69ce50;
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_1 + 0x54));
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_28,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x54));
    iVar2 = FUN_0069bfc0();
    *(int *)(param_1 + 0x78) = iVar2;
    if (iVar2 == 0) goto LAB_0069ceb7;
  }
  uStack_10 = 0x69ce91;
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_1 + 0x2c));
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_28,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x2c));
    iVar2 = FUN_0069bfc0();
    *(int *)(param_1 + 0x50) = iVar2;
    if (iVar2 == 0) {
LAB_0069ceb7:
      *puVar3 = 0xffffffff;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,"ERROR_INVALID_FILTER");
      FUN_006a74f0();
      return 0;
    }
  }
  return 1;
}


