/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00422159
 * Entry: 00409bba
 * Naming: address-based
 */


void thunk_FUN_00422159(uint param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  if ((0x36 < param_1) || ((int)param_1 < 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_3c,"c:\\sandbox\\bf1942-head\\engine\\io\\Input.h");
    iVar2 = FUN_006018db(4,abStack_3c,0xaa,abStack_20);
    uVar6 = 0x37;
    pcVar5 = ". Max is: ";
    uVar4 = param_1;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "1 setInput out of range: ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar4);
    pbVar3 = std::operator<<(pbVar3,pcVar5);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  }
  cVar1 = thunk_FUN_0042163d(param_1);
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + param_1 * 4) = param_2;
  }
  return;
}


