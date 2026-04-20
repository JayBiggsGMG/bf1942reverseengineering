/*
 * Program: BF1942_r.exe
 * Function: FUN_00882890
 * Entry: 00882890
 * Naming: address-based
 */


undefined4 FUN_00882890(int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int *local_10;
  int local_c;
  int *local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar4 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar4) = "AIPlanInterpreter\\EntrySoldierPose.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar4) = 0x21;
  iVar4 = (**(code **)(*param_1 + 0xc))();
  if (iVar4 != 0x16) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"static_cast<BAPStatement*>(script)->getId() == BAPSTSoldierPose");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AIPlanInterpreter\\EntrySoldierPose.cpp");
    iVar4 = FUN_006018db(3,local_2c,0x22,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "Wrong type of BAPStatement");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  uVar5 = (**(code **)(*param_2 + 0xcc))();
  piVar6 = (int *)FUN_007f13a4(uVar5);
  piVar1 = DAT_00d35240;
  uVar5 = 0;
  if (piVar6 == (int *)0x0) {
    *param_3 = 0;
  }
  else {
    local_8 = (int *)piVar6[8];
    local_10 = DAT_00d35248;
    local_c = param_1[6];
    uVar5 = (**(code **)(*piVar6 + 0x18))();
    fVar9 = (float10)(**(code **)(*piVar1 + 4))(uVar5);
    fVar9 = (float10)(**(code **)(*local_10 + 0x70))(param_2,(float)fVar9);
    fVar9 = (float10)(**(code **)(*param_2 + 0x9c))((float)fVar9);
    iVar4 = (**(code **)(local_c + 0x38))((float)fVar9);
    (**(code **)(*piVar6 + 0x18))();
    iVar7 = (**(code **)(*local_8 + 0x9c))();
    if (iVar7 == iVar4) {
      *param_3 = 1;
      iVar4 = FUN_008b3bf7();
      if (iVar4 == 0) {
        *param_4 = 1;
      }
      else {
        puVar8 = (undefined4 *)FUN_008b3bf7();
        uVar2 = (**(code **)*puVar8)(param_2);
        *param_4 = uVar2;
      }
      return 1;
    }
    iVar7 = FUN_008b3bf3();
    if (iVar7 != 0) {
      puVar8 = (undefined4 *)FUN_008b3bf3();
      cVar3 = (**(code **)*puVar8)(param_2);
      if (cVar3 != '\0') {
        (**(code **)(*param_2 + 0x174))(iVar4);
      }
    }
    *param_3 = 1;
    uVar5 = 1;
  }
  *param_4 = 0;
  return uVar5;
}


