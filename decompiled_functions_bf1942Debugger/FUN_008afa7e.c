/*
 * Program: BF1942_r.exe
 * Function: FUN_008afa7e
 * Entry: 008afa7e
 * Naming: address-based
 */


int FUN_008afa7e(double param_1,int param_2)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *in_ECX;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  uint local_10;
  int *local_c;
  int local_8;
  
  if (param_2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"iSide != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AIKnowledge\\AIObjectReal.cpp");
    FUN_006018db(3,local_2c,0x10f,local_48);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  piVar1 = in_ECX + param_2 + 0xb;
  local_8 = *piVar1;
  iVar4 = FUN_007f13a4(local_8);
  if (iVar4 == 0) {
    if (in_ECX[2] == param_2) {
      iVar4 = FUN_007fec36(0x3c);
      if (iVar4 != 0) {
        iVar4 = in_ECX[0xe];
        FUN_008b08eb(in_ECX,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0x14),(float)param_1,
                     *(undefined4 *)(iVar4 + 0x10));
      }
      local_c = (int *)FUN_00848574();
      local_10 = CONCAT31(local_10._1_3_,1);
      uVar2 = (**(code **)(*in_ECX + 0x68))();
      *(undefined1 *)(in_ECX + 3) = uVar2;
    }
    else {
      iVar4 = FUN_007fec36(0x98);
      if (iVar4 != 0) {
        iVar4 = in_ECX[0xe];
        local_8 = *(int *)(iVar4 + 0xc);
        FUN_008b0f80(in_ECX,*(undefined4 *)(iVar4 + 8),(float)param_1,local_8,
                     *(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x10),param_2);
      }
      local_c = (int *)FUN_008485ea();
      local_10 = local_10 & 0xffffff00;
    }
    if (*piVar1 == -1) {
      iVar4 = FUN_00848701(local_c);
      *piVar1 = iVar4;
    }
    else {
      FUN_008af83e(*piVar1,local_c);
    }
    piVar7 = in_ECX + 5;
    if (piVar7 != (int *)0x0) {
      local_8 = 6;
      do {
        if ((int *)*piVar7 != (int *)0x0) {
          iVar4 = (**(code **)(*(int *)*piVar7 + 8))(*piVar1,local_10);
          if (iVar4 == 0) {
            if ((char)local_10 != '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2c,"!(pIpi == 0 && bReal)");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_48,"AIKnowledge\\AIObjectReal.cpp");
              iVar4 = FUN_006018db(3,local_48,0x143,local_2c);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                              "Failed to create informationPlugIn.");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_48);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2c);
            }
          }
          else {
            FUN_008b1086(iVar4);
          }
        }
        piVar7 = piVar7 + 1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    cVar3 = (**(code **)(*in_ECX + 0x68))();
    if (cVar3 != '\0') {
      local_8 = *DAT_00d35248;
      uVar5 = FUN_007fafc6();
      puVar6 = (undefined4 *)(**(code **)(local_8 + 0xdc))(param_2,uVar5);
      (**(code **)*puVar6)(*piVar1);
    }
    (**(code **)(*local_c + 0xc))((float)param_1);
    local_8 = *piVar1;
  }
  return local_8;
}


