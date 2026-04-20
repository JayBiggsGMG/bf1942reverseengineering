/*
 * Program: BF1942_r.exe
 * Function: FUN_00830c68
 * Entry: 00830c68
 * Naming: address-based
 */


void FUN_00830c68(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba7f08;
  thunk_FUN_00494f9e(in_ECX[0x47]);
  thunk_FUN_00494f9e(in_ECX[0x61]);
  thunk_FUN_00494f9e(in_ECX[0x62]);
  if (in_ECX[100] != 0) {
    FID_conflict__vector_deleting_destructor_(3);
  }
  if (in_ECX[0x65] != 0) {
    FID_conflict__vector_deleting_destructor_(3);
  }
  if (in_ECX[0x66] != 0) {
    FID_conflict__vector_deleting_destructor_(3);
  }
  if (in_ECX[0x67] != 0) {
    FID_conflict__vector_deleting_destructor_(3);
  }
  if (in_ECX[0x68] != 0) {
    FID_conflict__vector_deleting_destructor_(3);
  }
  if (in_ECX[0x69] != 0) {
    FID_conflict__vector_deleting_destructor_(3);
  }
  thunk_FUN_00417ee8(in_ECX + 0x6a,0xc,2,&LAB_0082dee1);
  FUN_00813ffa();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x50));
  FUN_008025a4();
  FUN_008025a4();
  thunk_FUN_00480254();
  FUN_00831665();
  return;
}


