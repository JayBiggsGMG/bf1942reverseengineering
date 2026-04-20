/*
 * Program: BF1942_r.exe
 * Function: FUN_006f0c63
 * Entry: 006f0c63
 * Naming: address-based
 */


undefined4 FUN_006f0c63(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int in_ECX;
  int iVar7;
  char *pcVar8;
  float fVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  iVar7 = *(int *)(in_ECX + 0x10);
  local_c = in_ECX;
  while( true ) {
    iVar3 = 0;
    if (*(int **)(local_c + 0x10) != (int *)0x0) {
      iVar3 = **(int **)(local_c + 0x10);
    }
    if ((iVar7 == iVar3) || ((param_2 != 0 && (cVar2 = FUN_006f00c2(), cVar2 == '\0')))) {
      return 0;
    }
    cVar2 = (**(code **)(**(int **)(*(int *)(iVar7 + 4) + 8) + 0x38))();
    if (cVar2 == '\0') {
      local_18 = (**(code **)(**(int **)(*(int *)(iVar7 + 4) + 8) + 0x30))();
      local_8 = (**(code **)(**(int **)(*(int *)(iVar7 + 4) + 8) + 0x28))();
      local_8 = local_8 & 0xff;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"Engine\\IoResource\\ResourceManager.cpp");
      local_14 = *(int *)(iVar7 + 4);
      piVar1 = *(int **)(local_14 + 8);
      local_10 = FUN_006018db(0,local_34,0x108,local_50);
      pcVar11 = "), tmpResult: ";
      uVar12 = local_8;
      uVar4 = (**(code **)(*piVar1 + 0x30))();
      fVar9 = *(float *)(local_14 + 0x28);
      pcVar10 = ", size: ";
      pcVar8 = "\" (priority: ";
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x2c))();
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (local_10 + 0x40),"Unloading resource: ");
      pbVar6 = std::operator<<(pbVar6,pbVar5);
      pbVar6 = std::operator<<(pbVar6,pcVar8);
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar9);
      pbVar6 = std::operator<<(pbVar6,pcVar10);
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar4);
      pbVar6 = std::operator<<(pbVar6,pcVar11);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar12);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      if (local_8 != 0) {
        param_1 = param_1 - local_18;
        *(int *)(local_c + 0x28) = *(int *)(local_c + 0x28) + -1;
        *(int *)(local_c + 0x30) = *(int *)(local_c + 0x30) - local_18;
      }
    }
    if (param_1 < 0) break;
    iVar7 = *(int *)(iVar7 + 4);
  }
  return 1;
}


