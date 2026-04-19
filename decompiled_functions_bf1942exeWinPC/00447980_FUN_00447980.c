// Function: FUN_00447980
// Address: 00447980


int * __thiscall FUN_00447980(int param_1,undefined4 param_2,char *param_3)

{
  int *piVar1;
  int *_Str1;
  int iVar2;
  char *_Str2;
  uint in_stack_0000001c;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x7cc) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x7cc);
  }
  if (piVar1 != *(int **)(param_1 + 0x7cc)) {
    do {
      _Str2 = param_3;
      if (in_stack_0000001c < 0x10) {
        _Str2 = (char *)&param_3;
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
                   &param_2);
        return piVar1 + 2;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0x7cc));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_2);
  return (int *)(param_1 + 0x7d4);
}


