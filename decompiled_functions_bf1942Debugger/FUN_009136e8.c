/*
 * Program: BF1942_r.exe
 * Function: FUN_009136e8
 * Entry: 009136e8
 * Naming: address-based
 */


void FUN_009136e8(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  char *local_c;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
            (in_EDX,0,*(uint *)npos_exref);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
            (param_1,0,*(uint *)npos_exref);
  bVar3 = false;
  bVar2 = false;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::begin(in_ECX);
  do {
    piVar5 = (int *)std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    end(in_ECX);
    if (local_c == (char *)*piVar5) {
      return;
    }
    cVar1 = *local_c;
    if (bVar2) {
LAB_00913752:
      if (bVar3) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(param_1,cVar1);
        bVar2 = true;
      }
    }
    else {
      cVar4 = FUN_00913635();
      if (cVar4 == '\0') goto LAB_00913752;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (in_EDX,cVar1);
      bVar3 = true;
    }
    local_c = local_c + 1;
  } while( true );
}


