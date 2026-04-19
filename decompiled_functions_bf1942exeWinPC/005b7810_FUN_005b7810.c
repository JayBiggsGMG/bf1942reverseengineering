// Function: FUN_005b7810
// Address: 005b7810


undefined4 * __fastcall FUN_005b7810(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_005b5b40();
  param_1[0x67] = &PTR_LAB_00905454;
  *param_1 = &PTR_LAB_00905bd0;
  param_1[2] = &PTR_LAB_00905bbc;
  param_1[3] = &PTR_LAB_00905ba8;
  param_1[4] = &PTR_LAB_00905b98;
  param_1[0x67] = &PTR_LAB_00905b88;
  param_1[0x68] = 1;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  puVar1 = param_1 + 0x79;
  iVar2 = 10;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x9f));
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)((int)param_1 + 0x2a1) = 0;
  return param_1;
}


