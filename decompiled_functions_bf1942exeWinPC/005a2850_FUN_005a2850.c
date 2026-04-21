// Function: FUN_005a2850
// Address: 005a2850


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_005a2850(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  
  if (DAT_009a9460 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_009a9460 + 0x1c))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*DAT_009a9460 + 0x1c))();
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008fef94);
      if (piVar2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(DAT_008ff00c,DAT_008fef60,0);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc))(piVar3);
          iVar1 = (**(code **)(*piVar3 + 0x30))();
          if (iVar1 != 0) {
            pcVar4 = (char *)(**(code **)(*piVar3 + 0x34))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xffffffe0,pcVar4);
            uVar5 = (**(code **)(*piVar3 + 0x30))();
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)&stack0xffffffe0,uVar5);
            *pcVar4 = '\0';
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)&stack0xffffffe0);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xffffffe0);
            (**(code **)(*piVar3 + 4))();
            return param_1;
          }
          (**(code **)(*piVar3 + 4))();
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
  return param_1;
}


