/*
 * Program: BF1942_r.exe
 * Function: FUN_008a67b9
 * Entry: 008a67b9
 * Naming: address-based
 */


undefined4
FUN_008a67b9(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = FUN_008a05ea();
  if (param_2 < uVar1) {
    iVar2 = *(int *)(*(int *)(in_ECX + 8) + param_2 * 4);
    if (param_3 < *(uint *)(iVar2 + 0x168)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"AI\\AIPathfinding.cpp");
      uVar1 = *(uint *)(iVar2 + 0x168);
      iVar4 = FUN_006018db(2,local_20,0x325,local_3c);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar2 + 0x134);
      pcVar9 = " for ";
      pcVar10 = ". Min is:";
      uVar8 = param_3;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "Invalid maplevel given");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar8);
      pbVar3 = std::operator<<(pbVar3,pcVar10);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar1);
      pbVar3 = std::operator<<(pbVar3,pcVar9);
      std::operator<<(pbVar3,pbVar7);
      goto LAB_008a68d3;
    }
    if (*(uint *)(iVar2 + 0x16c) < param_3) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"AI\\AIPathfinding.cpp");
      uVar1 = *(uint *)(iVar2 + 0x16c);
      iVar4 = FUN_006018db(2,local_20,0x32b,local_3c);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar2 + 0x134);
      pcVar9 = " for ";
      pcVar10 = ". Max is:";
      uVar8 = param_3;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "Invalid maplevel given");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar8);
      pbVar3 = std::operator<<(pbVar3,pcVar10);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar1);
      pbVar3 = std::operator<<(pbVar3,pcVar9);
      std::operator<<(pbVar3,pbVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    for (piVar6 = *(int **)(in_ECX + 0x18);
        (piVar6 != *(int **)(in_ECX + 0x1c) &&
        ((*(uint *)*piVar6 != param_2 || (((uint *)*piVar6)[0x3144] != param_3))));
        piVar6 = piVar6 + 1) {
    }
    if (piVar6 == *(int **)(in_ECX + 0x1c)) {
      iVar4 = thunk_FUN_00494e6c(0xc660);
      if (iVar4 == 0) {
        param_3 = 0;
      }
      else {
        uVar1 = param_3;
        uVar5 = FUN_008a0628(iVar2,param_3);
        param_3 = FUN_0089f6c9(param_1,param_2,uVar5,iVar2,uVar1);
      }
      FUN_008a64bd(&param_3);
      iVar2 = thunk_FUN_00494e6c(0x28);
      if (iVar2 == 0) {
        param_3 = 0;
      }
      else {
        param_3 = FUN_008a003b(param_1,*(undefined4 *)(*(int *)(in_ECX + 0x1c) + -4));
      }
      FUN_008a6508(&param_3);
      return 1;
    }
    iVar2 = thunk_FUN_00494e6c(0x28);
    if (iVar2 == 0) {
      param_3 = 0;
      goto LAB_008a6a7d;
    }
    iVar2 = *piVar6;
  }
  else {
    if (param_2 != 0xffffffff) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"AI\\AIPathfinding.cpp");
      iVar2 = FUN_006018db(2,local_20,0x31d,local_3c);
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Invalid localmapnumber given");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,param_2);
LAB_008a68d3:
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      return 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AIPathfinding.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x319,local_20);
    pcVar10 = "> created";
    pbVar7 = param_1;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Dummy vehicle <");
    pbVar3 = std::operator<<(pbVar3,pbVar7);
    std::operator<<(pbVar3,pcVar10);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    iVar2 = thunk_FUN_00494e6c(0x28);
    if (iVar2 == 0) {
      param_3 = 0;
      goto LAB_008a6a7d;
    }
    iVar2 = 0;
  }
  param_3 = FUN_008a003b(param_1,iVar2);
LAB_008a6a7d:
  FUN_008a6508(&param_3);
  return 0;
}


