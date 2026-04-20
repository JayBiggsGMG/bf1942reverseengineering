/*
 * Program: BF1942_r.exe
 * Function: FUN_0049304c
 * Entry: 0049304c
 * Naming: address-based
 */


int * FUN_0049304c(void)

{
  int *in_ECX;
  char local_44 [64];
  
  if (*in_ECX == 1) {
    sprintf(local_44,"%f",(double)(float)in_ECX[8]);
  }
  else {
    if (*in_ECX != 0) goto LAB_0049309e;
    sprintf(local_44,"%d");
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 9),local_44);
LAB_0049309e:
  return in_ECX + 9;
}


