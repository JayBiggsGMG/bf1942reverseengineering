// Function: FUN_0062b8d0
// Address: 0062b8d0


void __thiscall FUN_0062b8d0(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  if (param_3 == (int *)0x0) {
    FUN_0062b2f0(param_2,0);
    return;
  }
  iVar3 = (**(code **)(*param_3 + 0xc))();
  if (iVar3 == DAT_00903508) {
    piVar1 = *(int **)(param_1 + 0x24);
    if (8 < (uint)piVar1[5]) {
      if (((char)piVar1[0x32] == '\0') && (cVar2 = (**(code **)(*piVar1 + 0xac))(), cVar2 == '\0'))
      {
        return;
      }
      FUN_0062ac50(param_2,param_3);
      return;
    }
  }
  else {
    iVar3 = (**(code **)(*param_3 + 0xc))();
    if (iVar3 == DAT_00903500) {
      FUN_0062ad20(param_2,param_3);
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
    iVar3 = FUN_005821a0(4,abStack_dc,0,abStack_f8);
    pcVar6 = " Context not implemented";
    uVar4 = (**(code **)(*param_3 + 0xc))();
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),uVar4);
    std::operator<<(pbVar5,pcVar6);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
  }
  return;
}


