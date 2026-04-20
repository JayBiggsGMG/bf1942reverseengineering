/*
 * Program: BF1942_r.exe
 * Function: FUN_004dc0cd
 * Entry: 004dc0cd
 * Naming: address-based
 */


undefined4 FUN_004dc0cd(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  cVar1 = (**(code **)(*param_1 + 0x1c))();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\GameServer.cpp");
    piVar6 = (int *)param_1[0x13];
    iVar3 = FUN_006018db(0,local_24,0x264,local_40);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar6 + 0x14))();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "destroying object of template ");
    std::operator<<(pbVar5,pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pcVar10 = "HanomagPassangerCamera";
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)param_1[0x13] + 0x14))();
    bVar2 = std::operator==(pbVar4,pcVar10);
    if (bVar2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"BFMultiPlayer\\GameServer.cpp");
      iVar3 = FUN_006018db(0,local_40,0x268,local_24);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),"ch");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    iVar3 = thunk_FUN_0042029c();
    if ((((iVar3 != 0) && (*(int *)(iVar3 + 0x50) != 0)) &&
        (piVar6 = (int *)thunk_FUN_004202ba(), piVar6 != (int *)0x0)) &&
       (piVar7 = (int *)(**(code **)(*piVar6 + 0x10))(), piVar7 == param_1)) {
      (**(code **)(*piVar6 + 0x24))(0);
    }
    piVar6 = (int *)thunk_FUN_004202ba();
    if (piVar6 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar6 + 0x40))();
      piVar6 = *(int **)(iVar3 + 4);
      piVar7 = (int *)*piVar6;
      while (piVar7 != piVar6) {
        iVar8 = (**(code **)(*(int *)piVar7[4] + 0xc))();
        if ((iVar8 != 0) && (iVar8 = thunk_FUN_004204e0(), *(int *)(iVar8 + 0x9c) == -1)) {
          FUN_00514519(iVar8,0);
        }
        thunk_FUN_0046e20d();
        piVar6 = *(int **)(iVar3 + 4);
      }
    }
    if (param_1[0x1a] != 0) {
      piVar6 = *(int **)(local_8 + 0x150);
      piVar7 = (int *)*piVar6;
      while (piVar7 != piVar6) {
        uVar11 = 0;
        uVar9 = thunk_FUN_0042029c(0);
        FUN_004dad21(piVar7[4],uVar9,uVar11);
        if (*(char *)(piVar7[4] + 8) != '\0') {
          FUN_0051aadb(*(undefined2 *)(param_1[0x1a] + 4));
        }
        FUN_004daf0a();
        piVar6 = *(int **)(local_8 + 0x150);
      }
      (**(code **)(*DAT_00c54380 + 0x20))(*(undefined2 *)(param_1[0x1a] + 4));
    }
    (**(code **)(*param_1 + 0x14))();
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}


