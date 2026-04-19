// Function: FUN_00581010
// Address: 00581010


void __fastcall
FUN_00581010(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_1);
  if (uVar1 != 0) {
    do {
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_1,uVar5);
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_1,uVar5);
      iVar4 = tolower((int)*pcVar2);
      *pcVar3 = (char)iVar4;
      uVar5 = uVar5 + 1;
      uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(param_1);
    } while (uVar5 < uVar1);
  }
  return;
}


