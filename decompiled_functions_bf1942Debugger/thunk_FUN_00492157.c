/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00492157
 * Entry: 004047f5
 * Naming: address-based
 */


undefined4
thunk_FUN_00492157(char *param_1,
                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_2)

{
  int iVar1;
  int in_ECX;
  char *in_EDX;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  if (in_ECX != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,param_1)
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,in_EDX);
    iVar1 = FUN_00601cf4();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    if (iVar1 != 0) {
      iVar1 = strcmp(in_EDX,"D057AA08-8CBF-42E3-9EAB-23B8FED1C279");
      if (iVar1 == 0) {
        pcVar2 = "XPack1";
      }
      else {
        iVar1 = strcmp(in_EDX,"B73B4A99-4173-4747-BBEC-0F05E966F9D2");
        if (iVar1 != 0) {
          return 0;
        }
        pcVar2 = "XPack2";
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,pcVar2);
      return 1;
    }
  }
  return 0;
}


