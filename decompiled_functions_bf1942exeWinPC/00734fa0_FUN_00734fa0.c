// Function: FUN_00734fa0
// Address: 00734fa0


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00734fa0(basic_istream<char,struct_std::char_traits<char>_> *param_1,int param_2)

{
  undefined4 *puVar1;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  char local_12;
  char local_11;
  float local_10;
  int local_c;
  float local_8;
  float local_4;
  
  puVar1 = *(undefined4 **)(param_2 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *puVar1;
  }
  FUN_0078ffe0(&local_c,uVar6,puVar1);
  while( true ) {
    pcVar7 = &local_12;
    pbVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,&local_10);
    std::operator>>(pbVar2,pcVar7);
    local_8 = local_10;
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,&local_10);
    iVar4 = *(int *)(param_2 + 4);
    local_c = *(int *)(iVar4 + 4);
    local_4 = local_10;
    piVar3 = (int *)FUN_0045baf0(0x10);
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar4;
      piVar3[1] = local_c;
      piVar3[2] = (int)local_8;
      piVar3[3] = (int)local_4;
    }
    FUN_0078bce0(1);
    *(int **)(iVar4 + 4) = piVar3;
    *(int **)piVar3[1] = piVar3;
    iVar4 = std::basic_istream<char,struct_std::char_traits<char>_>::peek(param_1);
    iVar5 = std::char_traits<char>::eof();
    if (iVar4 == iVar5) break;
    iVar4 = std::basic_istream<char,struct_std::char_traits<char>_>::peek(param_1);
    if (iVar4 == 0x20) {
      return param_1;
    }
    std::operator>>(param_1,&local_11);
  }
  return param_1;
}


