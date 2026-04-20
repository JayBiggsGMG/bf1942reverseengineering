/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047a9d5
 * Entry: 0040abbe
 * Naming: address-based
 */


int * thunk_FUN_0047a9d5(undefined4 param_1,char *param_2)

{
  int *piVar1;
  int *_Str1;
  int iVar2;
  int in_ECX;
  char *_Str2;
  uint in_stack_0000001c;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x7cc) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x7cc);
  }
  if (piVar1 != *(int **)(in_ECX + 0x7cc)) {
    do {
      _Str2 = param_2;
      if (in_stack_0000001c < 0x10) {
        _Str2 = (char *)&param_2;
      }
      if ((uint)piVar1[8] < 0x10) {
        _Str1 = piVar1 + 3;
      }
      else {
        _Str1 = (int *)piVar1[3];
      }
      iVar2 = _stricmp((char *)_Str1,_Str2);
      if (iVar2 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &param_1);
        return piVar1 + 2;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x7cc));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_1);
  return (int *)(in_ECX + 0x7d4);
}


