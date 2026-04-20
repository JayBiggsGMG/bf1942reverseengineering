/*
 * Program: BF1942_r.exe
 * Function: FUN_004f0ed7
 * Entry: 004f0ed7
 * Naming: address-based
 */


undefined4 FUN_004f0ed7(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_164 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_148 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_12c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_14 = 0;
  local_8 = in_ECX;
  FUN_006034c9(&local_14,2);
  uVar3 = FUN_00603914(0x10);
  if (local_14 == 1) {
    uVar2 = FUN_00603ada();
    local_c = CONCAT31(local_c._1_3_,uVar2);
    local_10 = FUN_00603914(0xb);
    if (*(char *)(param_1 + 0x20) != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_84,"BFMultiPlayer\\GhostManager.cpp");
      iVar4 = FUN_006018db(2,local_84,0x299,local_12c);
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_148,"Error reading ghost size");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c);
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined1 *)(param_1 + 0x20) = 0;
      return 0;
    }
    iVar4 = (**(code **)(*DAT_00c54380 + 0x28))(uVar3);
    if (iVar4 == 0) {
      cVar1 = FUN_0060386e(local_10);
      if (cVar1 != '\0') {
        return 1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"BFMultiPlayer\\GhostManager.cpp");
      iVar4 = FUN_006018db(0,local_30,0x2cc,local_bc);
      uVar3 = FUN_00603842();
      pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "postskip bit pos ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,uVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"BFMultiPlayer\\GhostManager.cpp");
      iVar4 = FUN_006018db(2,local_4c,0x2cd,local_68);
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_164,"Failed to skip requested bits");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      *(undefined4 *)(local_8 + 0x10) = 2;
      return 0;
    }
    if (*(char *)(**(int **)(*(int *)(iVar4 + 0x10) + 4) + 0xc) == '\0') {
      iVar5 = (**(code **)(*DAT_00c54380 + 0x24))(uVar3);
      if (iVar5 != 0) {
        thunk_FUN_0042029c();
        FUN_005212a9();
      }
      *(undefined1 *)(**(int **)(*(int *)(iVar4 + 0x10) + 4) + 0xc) = 1;
      local_c = CONCAT31(local_c._1_3_,1);
    }
    local_8 = FUN_00603842();
    cVar1 = (**(code **)(*DAT_00c54380 + 0x38))
                      (param_1,iVar4,(float)((float10)*(double *)(in_ECX + 0x78) * (float10)1000.0),
                       local_c,0);
    if (cVar1 == '\0') {
      return 0;
    }
    iVar4 = FUN_00603842();
    if (iVar4 - local_8 != local_10) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_110,"BFMultiPlayer\\GhostManager.cpp");
      iVar4 = FUN_006018db(2,local_110,0x2c1,local_d8);
      uVar3 = uVar3 & 0xffff;
      pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "Invalid size read for object of id");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,uVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
      *(undefined4 *)(in_ECX + 0x10) = 2;
      return 0;
    }
    return 1;
  }
  if (local_14 == 2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_a0,"BFMultiPlayer\\GhostManager.cpp");
    iVar4 = FUN_006018db(2,local_a0,0x28a,local_f4);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "should not get here");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
    *(undefined4 *)(in_ECX + 0x10) = 2;
    return 0;
  }
  if (local_14 != 3) {
    return 1;
  }
  iVar4 = (**(code **)(*DAT_00c54380 + 0x28))(uVar3);
  if (iVar4 == 0) {
    return 1;
  }
  iVar5 = (**(code **)(*DAT_00c54380 + 0x24))(*(undefined2 *)(iVar4 + 4));
  if (iVar5 != 0) {
    iVar7 = *(int *)(**(int **)(*(int *)(iVar4 + 0x10) + 4) + 0x18);
    if ((iVar7 == 0) || (iVar7 = *(int *)(iVar7 + 4), iVar7 < 0)) {
      if ((*(int *)(iVar5 + 0x50) != 0) ||
         ((iVar7 = (**(code **)(**(int **)(in_ECX + 0xe4) + 0x38))(), iVar7 == 0 ||
          (iVar7 = FUN_0057b6bd(), iVar5 == iVar7)))) goto LAB_004f0fbd;
    }
    else {
      piVar6 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(iVar7);
      if ((piVar6 == (int *)0x0) ||
         ((cVar1 = (**(code **)(*piVar6 + 0x50))(), cVar1 == '\0' || (*(int *)(iVar5 + 0x50) != 0)))
         ) goto LAB_004f0fbd;
    }
    thunk_FUN_0042029c();
    FUN_005212ce();
  }
LAB_004f0fbd:
  *(undefined1 *)(**(int **)(*(int *)(iVar4 + 0x10) + 4) + 0xc) = 0;
  return 1;
}


