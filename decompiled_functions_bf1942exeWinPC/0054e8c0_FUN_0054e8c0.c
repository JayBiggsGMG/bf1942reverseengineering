// Function: FUN_0054e8c0
// Address: 0054e8c0


undefined4 * __fastcall FUN_0054e8c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  FUN_0054dc70();
  *param_1 = &PTR_FUN_008f9308;
  param_1[1] = &PTR_LAB_008f92f8;
  param_1[0x79] = &PTR_LAB_008f92d4;
  param_1[0x80] = &PTR_LAB_008f92b8;
  param_1[0x87] = 0x41f00000;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 6;
  param_1[0x8d] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x8e));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x95));
  iVar1 = FUN_0045baf0(0x24);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x9d] = iVar1;
  param_1[0x9e] = 0;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[0x82] = 0;
  return param_1;
}


