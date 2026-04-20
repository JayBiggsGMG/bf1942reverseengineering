/*
 * Program: BF1942_r.exe
 * Function: FUN_006afaed
 * Entry: 006afaed
 * Naming: address-based
 */


void FUN_006afaed(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  
  FUN_00604db6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_28,PTR_s_cache_animationCache_dat_00bfe354);
  cVar1 = FUN_00605358(local_28,0,2,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  if (cVar1 == '\0') {
    FUN_00604dbc();
  }
  else {
    local_c = FUN_006050aa();
    FUN_006ae5ab();
    FUN_006ba57b();
    for (iVar2 = *(int *)(in_ECX + 4); iVar2 != *(int *)(in_ECX + 8); iVar2 = iVar2 + 4) {
      FUN_006bad60();
      FUN_00734587(local_c);
    }
    FUN_00604dbc();
  }
  return;
}


