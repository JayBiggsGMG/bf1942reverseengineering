/*
 * Program: BF1942_r.exe
 * Function: FUN_007caf79
 * Entry: 007caf79
 * Naming: address-based
 */


void FUN_007caf79(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [20];
  undefined4 uStack_14;
  
  uVar1 = DAT_00c56608;
  in_ECX[1] = 0;
  in_ECX[2] = uVar1;
  in_ECX[3] = "setTreeModifierCombatStrength";
  *in_ECX = &PTR_LAB_00b98d40;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  uVar1 = DAT_00c5660c;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[5] = 3;
  in_ECX[6] = 3;
  in_ECX[0x13] = "float";
  uStack_14 = 0x7cafc4;
  FUN_007c45a7();
  in_ECX[0x14] = &DAT_00b98c2c;
  in_ECX[0x15] = "CombatStrengthType";
  in_ECX[0x16] = "float";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_28,"TemperatureTreeNode");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_28,"CombatStrengthType");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1f] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"float");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x20] = uVar1;
  return;
}


