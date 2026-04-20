/*
 * Program: BF1942_r.exe
 * Function: FUN_007cdba5
 * Entry: 007cdba5
 * Naming: address-based
 */


void FUN_007cdba5(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [20];
  undefined4 uStack_18;
  
  uVar1 = DAT_00c56608;
  in_ECX[1] = 0;
  in_ECX[2] = uVar1;
  in_ECX[3] = "createHeterogeneousCondition";
  *in_ECX = &PTR_LAB_00b998d8;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  uVar1 = DAT_00c5660c;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[5] = 6;
  in_ECX[6] = 6;
  in_ECX[0x13] = &DAT_00af73a8;
  uStack_18 = 0x7cdbf0;
  FUN_007c45a7();
  in_ECX[0x14] = "std::string";
  in_ECX[0x15] = "StrategyCondition::CompareType";
  in_ECX[0x16] = "StrategyCondition::Compare";
  in_ECX[0x17] = "StrategyCondition::ConditionSide";
  in_ECX[0x18] = "StrategyCondition::Conditional";
  in_ECX[0x19] = "StrategyCondition::Conditional";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"std::string");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"StrategyCondition::CompareType");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1f] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"StrategyCondition::Compare");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x20] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"StrategyCondition::ConditionSide");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x21] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"StrategyCondition::Conditional");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x22] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"StrategyCondition::Conditional");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x23] = uVar1;
  return;
}


