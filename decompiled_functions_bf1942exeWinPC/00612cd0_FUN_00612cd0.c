// Function: FUN_00612cd0
// Address: 00612cd0


void __thiscall
FUN_00612cd0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  bool bVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *piVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  piVar5 = *(int **)(param_1 + 0x18);
  while( true ) {
    if (piVar5 == *(int **)(param_1 + 0x1c)) {
      iVar2 = (**(code **)(*DAT_009a9420 + 0x74))();
      if (*(int *)(iVar2 + 0x14) != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
        iVar2 = FUN_005821a0(4,abStack_f8,0,abStack_dc);
        pcVar6 = " state not found: ";
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*DAT_009a9420 + 0x74))();
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),pbVar3);
        pbVar4 = std::operator<<(pbVar4,pcVar6);
        std::operator<<(pbVar4,param_2);
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
      }
      return;
    }
    iVar2 = *piVar5;
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar2 + 0x130),param_2);
    if (bVar1) break;
    piVar5 = piVar5 + 1;
  }
  *(int *)(param_1 + 0x430) = iVar2;
  return;
}


