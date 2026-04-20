/*
 * Program: BF1942_r.exe
 * Function: FUN_0091387a
 * Entry: 0091387a
 * Naming: address-based
 */


void FUN_0091387a(void)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  uint uVar4;
  int local_10;
  char *local_c;
  char *local_8;
  
  uVar4 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
            (in_EDX,0,*(uint *)npos_exref);
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (in_ECX);
  if (uVar1 != 0) {
    local_10 = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::begin(in_ECX)
    ;
    for (; (piVar2 = (int *)std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::end(in_ECX), local_8 != (char *)*piVar2 && (*local_8 == ' '));
        local_8 = local_8 + 1) {
      uVar4 = uVar4 + 1;
    }
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (in_ECX);
    if (uVar4 < uVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rbegin
                (in_ECX);
      while ((piVar2 = (int *)std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::rend(in_ECX), local_c != (char *)*piVar2 &&
             (local_c = local_c + -1, *local_c == ' '))) {
        local_10 = local_10 + 1;
      }
      uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(in_ECX);
      for (; uVar4 < uVar1 - local_10; uVar4 = uVar4 + 1) {
        pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[](in_ECX,uVar4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(in_EDX,*pcVar3);
      }
    }
  }
  return;
}


