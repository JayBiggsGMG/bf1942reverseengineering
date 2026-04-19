// Function: FUN_007fd710
// Address: 007fd710


void __fastcall
FUN_007fd710(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *local_10;
  char *local_c;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
            (param_2,0,*(uint *)npos_exref);
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_1);
  if (uVar1 != 0) {
    uVar1 = 0;
    iVar5 = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::begin
              (param_1);
    piVar2 = (int *)std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    end(param_1);
    if (local_10 != (char *)*piVar2) {
      do {
        if (*local_10 != ' ') break;
        uVar1 = uVar1 + 1;
        local_10 = local_10 + 1;
        piVar2 = (int *)std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::end(param_1);
      } while (local_10 != (char *)*piVar2);
    }
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (param_1);
    if (uVar1 < uVar3) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rbegin
                (param_1);
      piVar2 = (int *)std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      rend(param_1);
      if (local_c != (char *)*piVar2) {
        do {
          local_c = local_c + -1;
          if (*local_c != ' ') break;
          iVar5 = iVar5 + 1;
          piVar2 = (int *)std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::rend(param_1);
        } while (local_c != (char *)*piVar2);
      }
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(param_1);
      for (; uVar1 < uVar3 - iVar5; uVar1 = uVar1 + 1) {
        pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[](param_1,uVar1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(param_2,*pcVar4);
      }
    }
  }
  return;
}


