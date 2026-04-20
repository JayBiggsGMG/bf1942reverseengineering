/*
 * Program: BF1942_r.exe
 * Function: FUN_0060abbf
 * Entry: 0060abbf
 * Naming: address-based
 */


float * FUN_0060abbf(void)

{
  undefined4 uVar1;
  int in_ECX;
  float *pfVar2;
  float10 fVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    local_8 = **(undefined4 **)(in_ECX + 0x20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x24));
    uVar1 = **(undefined4 **)(in_ECX + 0x28);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    pfVar2 = (float *)(in_ECX + 0xa4);
    fVar3 = (float10)FUN_006c2000(local_8,uVar1);
    *pfVar2 = (float)fVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  else {
    pfVar2 = (float *)0x0;
  }
  return pfVar2;
}


