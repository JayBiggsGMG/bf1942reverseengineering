/*
 * Program: BF1942_r.exe
 * Function: FUN_00602888
 * Entry: 00602888
 * Naming: address-based
 */


void FUN_00602888(void)

{
  int *piVar1;
  char *_Str2;
  char *_Str1;
  int iVar2;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x14) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x14);
  }
  if (piVar1 != *(int **)(in_ECX + 0x14)) {
    do {
      _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (piVar1 + 2));
      _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000004);
      iVar2 = _stricmp(_Str1,_Str2);
      if (iVar2 == 0) {
        thunk_FUN_0042fe8c(local_8,piVar1);
        FUN_00602801();
        FUN_00602833();
        break;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x14));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


