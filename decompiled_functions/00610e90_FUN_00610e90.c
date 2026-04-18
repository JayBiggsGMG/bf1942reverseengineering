// Function: FUN_00610e90
// Address: 00610e90


void __thiscall FUN_00610e90(int param_1,uint param_2,byte param_3)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  undefined8 uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if ((0x2e < param_2) || ((int)param_2 < 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar1 = FUN_005821a0(4,local_f8,0,local_dc);
    uVar6 = 0x2f;
    pcVar5 = ". Max is: ";
    uVar4 = param_2;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "2 setInput out of range: ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar5);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar6);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
  }
  if (param_2 < 0x2f) {
    uVar3 = __allshl();
    if ((*(uint *)(param_1 + 0xc0) & (uint)uVar3) != 0 ||
        (*(uint *)(param_1 + 0xc4) & (uint)((ulonglong)uVar3 >> 0x20)) != 0) {
      *(float *)(param_1 + param_2 * 4) = (float)param_3;
    }
  }
  return;
}


