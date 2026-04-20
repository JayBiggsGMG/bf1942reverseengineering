/*
 * Program: BF1942_r.exe
 * Function: FUN_007893a9
 * Entry: 007893a9
 * Naming: address-based
 */


void FUN_007893a9(int param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  int local_1c [4];
  int local_c;
  
  piVar3 = *(int **)(*(int *)(*(int *)(in_ECX + 0x10) + 4) + 8);
  piVar5 = local_1c;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar5 = piVar5 + 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_38,"BFMenu\\VoteFeedback.cpp");
  iVar1 = FUN_006018db(0,local_38,0x9a,local_54);
  pcVar6 = " ";
  iVar4 = local_1c[1];
  iVar7 = local_c;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Voting for: ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
  pbVar2 = std::operator<<(pbVar2,pcVar6);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar7);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  if (param_1 == 0) {
    if (local_1c[1] == 0) {
      piVar3 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c3);
      (**(code **)(*piVar3 + 0x40))(local_c);
    }
    else if (local_1c[1] == 1) {
      piVar3 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c3);
      (**(code **)(*piVar3 + 0x48))(local_c);
    }
    else if (local_1c[1] == 2) {
      piVar3 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c3);
      (**(code **)(*piVar3 + 0x50))(local_c);
    }
  }
  FUN_00788aec(local_1c[0]);
  return;
}


