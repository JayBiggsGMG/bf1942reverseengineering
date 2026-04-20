/*
 * Program: BF1942_r.exe
 * Function: FUN_0063d905
 * Entry: 0063d905
 * Naming: address-based
 */


void FUN_0063d905(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b69c30;
  in_ECX[2] = &PTR_LAB_00b69c1c;
  in_ECX[3] = &PTR_LAB_00b69c08;
  in_ECX[4] = &PTR_LAB_00b69bf8;
  in_ECX[0x67] = &PTR_LAB_00b69cec;
  if ((int *)in_ECX[0xa7] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xa7] + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x9f));
  thunk_FUN_00417ee8(in_ECX + 0x77,0x10,10,&LAB_00405cbd);
  if ((int *)in_ECX[0x6c] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x6c] + 4))();
  }
  if ((int *)in_ECX[0x6b] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x6b] + 4))();
  }
  FUN_0063d65d();
  return;
}


