/*
 * Program: BF1942_r.exe
 * Function: FUN_0056ccf6
 * Entry: 0056ccf6
 * Naming: address-based
 */


uint FUN_0056ccf6(int param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  int iVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (param_1 == 0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    iVar6 = *(int *)(in_ECX + -0xd0);
    local_8 = in_ECX;
    piVar2 = (int *)thunk_FUN_004274c6();
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      if ((param_2 < 1) || (*(int *)(iVar6 + 0x38c) <= param_2)) {
        param_2 = (**(code **)(*piVar2 + 0x2c))();
      }
      if ((param_2 < 1) || (*(int *)(iVar6 + 0x38c) <= param_2)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"WorldObjTemplBF\\BFSoldier.cpp");
        piVar2 = *(int **)(param_1 + 0x4c);
        iVar3 = FUN_006018db(4,local_24,0xff1,local_40);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar2 + 0x14))();
        pcVar7 = " item:";
        iVar6 = param_2;
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"isAddItemOk(), wrong index:");
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar6);
        pbVar5 = std::operator<<(pbVar5,pcVar7);
        std::operator<<(pbVar5,pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        in_ECX = local_8;
      }
      uVar1 = CONCAT31((int3)((uint)*(int *)(in_ECX + 0x2c0) >> 8),
                       *(int *)(*(int *)(in_ECX + 0x2c0) + param_2 * 4) == -1);
    }
  }
  return uVar1;
}


