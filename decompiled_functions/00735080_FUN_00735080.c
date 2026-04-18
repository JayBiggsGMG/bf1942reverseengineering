// Function: FUN_00735080
// Address: 00735080


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00735080(basic_istream<char,struct_std::char_traits<char>_> *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  char local_5;
  uint local_4;
  
  if (*(int *)(param_2 + 4) != 0) {
    FUN_0045bb60(*(int *)(param_2 + 4));
  }
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  while( true ) {
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,&local_4);
    iVar2 = *(int *)(param_2 + 4);
    if ((iVar2 == 0) ||
       ((uint)(*(int *)(param_2 + 0xc) - iVar2 >> 2) <= (uint)(*(int *)(param_2 + 8) - iVar2 >> 2)))
    {
      FUN_0056dcd0(*(undefined4 *)(param_2 + 8),1,&local_4);
    }
    else {
      puVar1 = *(uint **)(param_2 + 8);
      if (puVar1 != (uint *)0x0) {
        *puVar1 = local_4;
      }
      *(uint **)(param_2 + 8) = puVar1 + 1;
    }
    iVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::peek(param_1);
    iVar3 = std::char_traits<char>::eof();
    if ((iVar2 == iVar3) ||
       (iVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::peek(param_1),
       iVar2 == 0x20)) break;
    std::operator>>(param_1,&local_5);
  }
  return param_1;
}


