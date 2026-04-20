/*
 * Program: BF1942_r.exe
 * Function: FUN_00789252
 * Entry: 00789252
 * Naming: address-based
 */


void FUN_00789252(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 != -1) {
    FUN_007889aa(&param_1,param_1);
    if (param_1 == *(int *)(in_ECX + 0x10)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"BFMenu\\VoteFeedback.cpp");
      iVar4 = FUN_006018db(0,local_20,0x8f,local_3c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "JL: Tried to update nonexisting vote");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    else {
      piVar1 = *(int **)(param_1 + 8);
      piVar1[2] = param_3;
      piVar1[3] = param_4;
      if (piVar1 == *(int **)(*(int *)(*(int *)(in_ECX + 0x10) + 4) + 8)) {
        FUN_00788c6f(piVar1);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"BFMenu\\VoteFeedback.cpp");
      iVar2 = FUN_006018db(0,local_3c,0x8b,local_20);
      iVar4 = piVar1[1];
      pcVar8 = " type ";
      iVar7 = piVar1[4];
      pcVar6 = " for ";
      iVar5 = *piVar1;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Vote on ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
      pbVar3 = std::operator<<(pbVar3,pcVar6);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar7);
      pbVar3 = std::operator<<(pbVar3,pcVar8);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
  }
  return;
}


