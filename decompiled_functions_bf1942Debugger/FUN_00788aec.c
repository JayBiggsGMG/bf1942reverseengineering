/*
 * Program: BF1942_r.exe
 * Function: FUN_00788aec
 * Entry: 00788aec
 * Naming: address-based
 */


void FUN_00788aec(int param_1)

{
  int *piVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *pcVar9;
  int local_54 [4];
  int local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [4];
  undefined4 local_1c [6];
  
  if (param_1 != -1) {
    FUN_007889aa(&param_1,param_1);
    if (param_1 == *(int *)(in_ECX + 0x10)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"BFMenu\\VoteFeedback.cpp");
      iVar3 = FUN_006018db(0,local_3c,0xd6,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Tried to stop nonexisting vote, probably already stopped");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    else {
      piVar1 = *(int **)(param_1 + 8);
      piVar4 = piVar1;
      piVar6 = local_54;
      for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      }
      thunk_FUN_00494f3a(piVar1);
      FUN_007889e8(&param_1,param_1);
      if (*(int *)(in_ECX + 0x14) == 0) {
        *(undefined1 *)(in_ECX + 8) = 0;
      }
      else {
        puVar5 = *(undefined4 **)(*(int *)(*(int *)(in_ECX + 0x10) + 4) + 8);
        puVar7 = local_1c;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        FUN_00788c6f(local_1c);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"BFMenu\\VoteFeedback.cpp");
      iVar3 = FUN_006018db(0,local_20,0xd3,local_3c);
      pcVar9 = " type ";
      pcVar8 = " for ";
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Removed vote id ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar2,local_54[0]);
      pbVar2 = std::operator<<(pbVar2,pcVar8);
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,local_44);
      pbVar2 = std::operator<<(pbVar2,pcVar9);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,local_54[1]);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
  }
  return;
}


