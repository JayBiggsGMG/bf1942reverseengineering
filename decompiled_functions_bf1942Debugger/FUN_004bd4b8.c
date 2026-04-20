/*
 * Program: BF1942_r.exe
 * Function: FUN_004bd4b8
 * Entry: 004bd4b8
 * Naming: address-based
 */


void FUN_004bd4b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *in_ECX;
  
  FUN_004c16b5(1,param_7,param_8);
  *in_ECX = &PTR_FUN_00b31cd8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x13));
  FUN_004bf47e();
  in_ECX[0x3e] = param_6;
  in_ECX[0x3f] = param_1;
  in_ECX[0x40] = param_2;
  in_ECX[0x41] = param_3;
  in_ECX[0x42] = param_4;
  in_ECX[0x43] = param_5;
  return;
}


