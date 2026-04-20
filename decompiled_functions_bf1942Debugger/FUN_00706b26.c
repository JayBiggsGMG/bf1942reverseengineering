/*
 * Program: BF1942_r.exe
 * Function: FUN_00706b26
 * Entry: 00706b26
 * Naming: address-based
 */


void FUN_00706b26(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b828d0;
  in_ECX[2] = &PTR_LAB_00b828b8;
  in_ECX[3] = &PTR_LAB_00b828a8;
  FUN_006367db();
  FUN_006367ab();
  if ((int *)in_ECX[0x6b] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x6b] + 4))();
  }
  if ((int *)in_ECX[0x6a] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x6a] + 4))();
  }
  if ((int *)in_ECX[0x69] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x69] + 4))();
  }
  if ((int *)in_ECX[0x68] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x68] + 4))();
  }
  if ((int *)in_ECX[0x67] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x67] + 4))();
  }
  if ((int *)in_ECX[0x66] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x66] + 4))();
  }
  FUN_004f2ec5();
  FUN_0070623a();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x39));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x32));
  thunk_FUN_00417ee8(in_ECX + 8,0x10,4,&LAB_0070674d);
  FUN_00705d7e();
  return;
}


