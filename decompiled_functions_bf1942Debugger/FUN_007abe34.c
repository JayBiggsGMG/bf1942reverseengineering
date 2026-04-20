/*
 * Program: BF1942_r.exe
 * Function: FUN_007abe34
 * Entry: 007abe34
 * Naming: address-based
 */


void FUN_007abe34(void)

{
  code *pcVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b92ddc;
  if ((undefined4 *)in_ECX[5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[5])(1);
  }
  in_ECX[5] = 0;
  if ((undefined4 *)in_ECX[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[6])(1);
  }
  in_ECX[6] = 0;
  if ((undefined4 *)in_ECX[7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[7])(1);
  }
  pcVar1 = ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref;
  in_ECX[7] = 0;
  thunk_FUN_00417ee8(in_ECX + 0x2c,0x1c,10,pcVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xe));
  FUN_00772af0();
  return;
}


