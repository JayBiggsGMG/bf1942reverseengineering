/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049de86
 * Entry: 0040412e
 * Naming: address-based
 */


void thunk_FUN_0049de86(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char in_CL;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  int iStack_8;
  
  DAT_00c6b1e8 = 0;
  if ((DAT_00c7400c != in_CL) &&
     (DAT_00c7400c = in_CL, iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x89,in_CL),
     iVar1 < 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    iStack_8 = FUN_006018db(0,abStack_40,0x1c7,abStack_24);
    uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x89,in_CL);
    uVar2 = FUN_004b299a(uVar2);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(abStack_5c,uVar2);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iStack_8 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  }
  if (*(char *)(DAT_00c6b25c + 0x18) == '\0') {
    *(undefined4 *)(DAT_00c6b25c + 0x80 + *(int *)(DAT_00c6b25c + 0x280) * 4) = 0x18;
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    *(undefined1 *)(DAT_00c6b25c + 0x18) = 1;
  }
  *(char *)(DAT_00c6b25c + 900) = in_CL;
  return;
}


