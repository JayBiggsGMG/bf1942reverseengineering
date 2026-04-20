/*
 * Program: BF1942_r.exe
 * Function: FUN_00789696
 * Entry: 00789696
 * Naming: address-based
 */


int FUN_00789696(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  float10 fVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  piVar1 = (int *)thunk_FUN_00494e6c(0x18);
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + 1;
  *piVar1 = *(int *)(in_ECX + 0x38);
  piVar1[1] = param_1;
  piVar1[2] = param_3;
  piVar1[3] = param_4;
  piVar1[4] = param_2;
  local_8 = piVar1;
  fVar4 = (float10)FUN_00602944();
  piVar1[5] = (int)(float)(fVar4 + (float10)param_5);
  FUN_007891eb(*(undefined4 *)(in_ECX + 0x10),&local_8);
  if (param_1 == 0) {
    FUN_007894dc(param_2);
  }
  FUN_00788c6f(piVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"BFMenu\\VoteFeedback.cpp");
  iVar2 = FUN_006018db(0,local_24,0x6b,local_40);
  iVar9 = piVar1[1];
  pcVar8 = " type ";
  iVar7 = piVar1[4];
  pcVar6 = " on ";
  iVar5 = *piVar1;
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Issued vote id ");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
  pbVar3 = std::operator<<(pbVar3,pcVar6);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar7);
  pbVar3 = std::operator<<(pbVar3,pcVar8);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar9);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  *(undefined1 *)(in_ECX + 8) = 1;
  return *piVar1;
}


