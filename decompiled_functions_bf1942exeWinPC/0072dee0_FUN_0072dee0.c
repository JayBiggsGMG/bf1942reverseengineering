// Function: FUN_0072dee0
// Address: 0072dee0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0072dee0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_retaddr;
  char *pcVar5;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_84 [132];
  
  iVar1 = (**(code **)(*DAT_00a897d4 + 0x18))(param_2);
  if (iVar1 != 0) {
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_8c,3)
    ;
    uVar2 = FUN_00742580();
    iVar1 = 0;
    if ((uVar2 & 0xff) != 0) {
      do {
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00726200(&stack0xffffff58,iVar1);
        pcVar5 = " ";
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (abStack_84,iVar1);
        pbVar4 = std::operator<<(pbVar4,pcVar5);
        std::operator<<(pbVar4,pbVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffff58);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(abStack_84,endl_exref);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uVar2 & 0xff));
    }
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (abStack_8c);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_8c);
    return unaff_retaddr;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (unaff_retaddr,"NoBot");
  return unaff_retaddr;
}


