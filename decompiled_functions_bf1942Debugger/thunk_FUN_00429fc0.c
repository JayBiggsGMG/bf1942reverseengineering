/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00429fc0
 * Entry: 00406640
 * Naming: address-based
 */


uint thunk_FUN_00429fc0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  uint in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  char *pcVar3;
  
  puVar1 = (undefined4 *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::begin
                     (in_EDX);
  pcVar3 = (char *)*puVar1;
  while( true ) {
    piVar2 = (int *)std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    end(in_EDX);
    if (pcVar3 == (char *)*piVar2) break;
    in_ECX = (int)((int)*pcVar3 + (in_ECX & 0xff)) % 0xff;
    pcVar3 = pcVar3 + 1;
  }
  return in_ECX & 0xff;
}


