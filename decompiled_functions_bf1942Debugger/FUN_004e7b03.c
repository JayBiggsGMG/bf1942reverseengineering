/*
 * Program: BF1942_r.exe
 * Function: FUN_004e7b03
 * Entry: 004e7b03
 * Naming: address-based
 */


undefined4 FUN_004e7b03(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  int in_ECX;
  char *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = in_ECX;
  cVar1 = (**(code **)(*param_1 + 0x1c))();
  if (cVar1 == '\0') {
    iVar3 = thunk_FUN_0042029c();
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x50) != 0)) {
      piVar4 = (int *)thunk_FUN_004202ba();
      if (piVar4 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar4 + 0x10))();
        if (piVar5 == param_1) {
          (**(code **)(*piVar4 + 0x24))(0);
        }
      }
    }
    iVar3 = param_1[0x1a];
    if (iVar3 != 0) {
      if ((param_1[0x13] != 0) && (*(int *)(in_ECX + 0x178) != 0)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"BFMultiPlayer\\GameClient.cpp");
        piVar4 = (int *)param_1[0x13];
        iVar6 = FUN_006018db(0,local_24,0x474,local_40);
        uVar7 = (**(code **)(**(int **)(local_8 + 0x178) + 0x48))();
        pcVar10 = " At time ";
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar4 + 0x14))();
        pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar6 + 0x40),"destroying object of template ");
        pbVar9 = std::operator<<(pbVar9,pbVar8);
        pbVar9 = std::operator<<(pbVar9,pcVar10);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,uVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        in_ECX = local_8;
      }
      if (*(int *)(in_ECX + 0x158) != 0) {
        FUN_004f4611(*(undefined2 *)(iVar3 + 4));
      }
      (**(code **)(*DAT_00c54380 + 0x20))(*(undefined2 *)(iVar3 + 4));
    }
    (**(code **)(*param_1 + 0x14))();
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


