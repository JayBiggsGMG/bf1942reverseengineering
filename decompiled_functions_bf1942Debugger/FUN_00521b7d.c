/*
 * Program: BF1942_r.exe
 * Function: FUN_00521b7d
 * Entry: 00521b7d
 * Naming: address-based
 */


undefined4 FUN_00521b7d(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  char *pcVar8;
  ushort uVar9;
  char *pcVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  piVar2 = (int *)FUN_004e8c44(param_1);
  if (piVar2 != (int *)0x0) {
    if ((short)param_2 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"BFMultiPlayer\\ClientGameLogic.cpp");
      iVar3 = FUN_006018db(4,local_24,0x270,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Should not be called");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    else {
      iVar3 = (**(code **)(*DAT_00c54380 + 0x24))(param_2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"BFMultiPlayer\\ClientGameLogic.cpp");
      if (iVar3 == 0) {
        iVar3 = FUN_006018db(4,local_40,0x299,local_24);
        pcVar10 = " default ";
        pcVar8 = "Failed to find vehicle";
        iVar4 = (**(code **)(*piVar2 + 0x44))();
        uVar11 = (undefined1)param_3;
        uVar9 = (ushort)param_2;
        pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"player ");
        pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,iVar4);
        pbVar7 = std::operator<<(pbVar7,pcVar8);
        pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,uVar9);
        pbVar7 = std::operator<<(pbVar7,pcVar10);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,(bool)uVar11);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      else {
        piVar1 = *(int **)(iVar3 + 0x4c);
        iVar4 = FUN_006018db(0,local_40,0x288,local_24);
        pcVar10 = " default ";
        uVar12 = param_3;
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar1 + 0x14))();
        uVar11 = (undefined1)uVar12;
        pcVar8 = " enter ";
        iVar6 = (**(code **)(*piVar2 + 0x44))();
        pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),"player ");
        pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,iVar6);
        pbVar7 = std::operator<<(pbVar7,pcVar8);
        pbVar7 = std::operator<<(pbVar7,pbVar5);
        pbVar7 = std::operator<<(pbVar7,pcVar10);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,(bool)uVar11);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        (**(code **)(*local_8 + 0x6c))(piVar2,iVar3,param_3,0);
      }
    }
  }
  return 1;
}


