/*
 * Program: BF1942_r.exe
 * Function: FUN_008487da
 * Entry: 008487da
 * Naming: address-based
 */


undefined4 FUN_008487da(double param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined4 *local_18;
  uint local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  puVar5 = (undefined4 *)(in_ECX + 0x2c + param_2 * 4);
  uVar3 = *puVar5;
  local_18 = puVar5;
  iVar2 = FUN_007f13a4(uVar3);
  if (iVar2 == 0) {
    if (*(int *)(in_ECX + 8) == param_2) {
      iVar2 = FUN_007fec36(0x3c);
      if (iVar2 != 0) {
        iVar2 = *(int *)(in_ECX + 0x38);
        FUN_008b08eb(in_ECX,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x14),(float)param_1,
                     *(undefined4 *)(iVar2 + 0x10));
      }
      local_10 = (int *)FUN_00848574();
      local_14 = CONCAT31(local_14._1_3_,1);
    }
    else {
      iVar2 = FUN_007fec36(0x98);
      if (iVar2 != 0) {
        iVar2 = *(int *)(in_ECX + 0x38);
        local_8 = *(int **)(iVar2 + 0xc);
        FUN_008b0f80(in_ECX,*(undefined4 *)(iVar2 + 8),(float)param_1,local_8,
                     *(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x10),param_2);
      }
      local_10 = (int *)FUN_008485ea();
      local_14 = local_14 & 0xffffff00;
    }
    uVar3 = FUN_00848701(local_10);
    *puVar5 = uVar3;
    uVar3 = (**(code **)(**(int **)(in_ECX + 0x44) + 0x54))(param_2);
    iVar2 = FUN_007f13a4(uVar3);
    if (iVar2 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"primaryInfo != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"AIKnowledge\\AIObjectSecondaryReal.cpp");
      iVar2 = FUN_006018db(3,local_50,0x81,local_34);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Primary object did not have information.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    }
    if ((int *)(in_ECX + 0x14) != (int *)0x0) {
      local_c = 0;
      local_8 = (int *)(in_ECX + 0x14);
      do {
        cVar1 = FUN_008affbe();
        if (cVar1 == '\0') {
          if ((int *)*local_8 == (int *)0x0) goto LAB_008489a7;
          iVar2 = (**(code **)(*(int *)*local_8 + 8))(*puVar5,local_14);
        }
        else {
          piVar4 = (int *)(**(code **)(**(int **)(in_ECX + 0x44) + 0x94))(local_c);
          if (piVar4 == (int *)0x0) {
LAB_008489a7:
            iVar2 = 0;
          }
          else {
            iVar2 = *piVar4;
            uVar3 = (**(code **)(**(int **)(in_ECX + 0x44) + 0x54))(param_2,local_14);
            iVar2 = (**(code **)(iVar2 + 8))(uVar3);
            puVar5 = local_18;
          }
        }
        if (iVar2 != 0) {
          FUN_008b1086(iVar2);
        }
        local_c = local_c + 1;
        local_8 = local_8 + 1;
      } while (local_c < 6);
    }
    (**(code **)(*local_10 + 0xc))((float)param_1);
    uVar3 = *puVar5;
  }
  return uVar3;
}


