/*
 * Program: BF1942_r.exe
 * Function: FUN_00814ccb
 * Entry: 00814ccb
 * Naming: address-based
 */


undefined4 FUN_00814ccb(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00813cfe(&stack0x00000004);
  uVar1 = *puVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar1;
}


