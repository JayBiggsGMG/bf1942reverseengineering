/*
 * Program: BF1942_r.exe
 * Function: FUN_0062f573
 * Entry: 0062f573
 * Naming: address-based
 */


float * FUN_0062f573(void)

{
  int in_ECX;
  float *pfVar1;
  float10 fVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    pfVar1 = (float *)(in_ECX + 0xa4);
    fVar2 = (float10)FUN_0062ba38();
    *pfVar1 = (float)fVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    pfVar1 = (float *)0x0;
  }
  return pfVar1;
}


