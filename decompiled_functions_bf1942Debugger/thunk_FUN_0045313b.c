/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0045313b
 * Entry: 00401488
 * Naming: address-based
 */


void thunk_FUN_0045313b(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "numDeltasPerBaseLine";
  *in_ECX = &PTR_LAB_00aff610;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 1;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 1;
  in_ECX[0x13] = &DAT_00aff604;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_10 = 0x453185;
  FUN_00431f4e();
  in_ECX[0x14] = &DAT_00aff604;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"uint");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


