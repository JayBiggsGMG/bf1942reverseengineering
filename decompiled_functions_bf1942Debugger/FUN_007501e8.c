/*
 * Program: BF1942_r.exe
 * Function: FUN_007501e8
 * Entry: 007501e8
 * Naming: address-based
 */


float10 FUN_007501e8(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *_String;
  double dVar1;
  
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_00750198();
  _String = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (this);
  dVar1 = atof(_String);
  return (float10)dVar1;
}


