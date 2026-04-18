// Function: FUN_0045adb0
// Address: 0045adb0


char * FUN_0045adb0(void)

{
  int iVar1;
  char *_Source;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (DAT_00973780 == '\0') {
    iVar1 = FUN_0040c640();
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      _Source = (char *)(iVar1 + 4);
    }
    else {
      _Source = *(char **)(iVar1 + 4);
    }
    strncpy(&DAT_00973780,_Source,0x4f);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    DAT_009737cf = 0;
  }
  return &DAT_00973780;
}


