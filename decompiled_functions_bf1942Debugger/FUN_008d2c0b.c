/*
 * Program: BF1942_r.exe
 * Function: FUN_008d2c0b
 * Entry: 008d2c0b
 * Naming: address-based
 */


void FUN_008d2c0b(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(undefined4 *)(in_ECX + 0x9c) = 2;
  *(undefined4 *)(in_ECX + 4) = 2;
  *(undefined4 *)(in_ECX + 0x5c) = 2;
  *(int *)(in_ECX + 0x18) = param_1;
  uVar1 = *(undefined4 *)(param_1 + 0xc50c);
  uVar2 = *(undefined4 *)(param_1 + 0xc508);
  *(undefined4 *)(in_ECX + 0x14) = 0x3ffe;
  *(int *)(in_ECX + 0x10) = (1 << ((char)uVar1 - (char)uVar2 & 0x1fU)) << 2;
  *(undefined4 *)(in_ECX + 0x1c) = *param_2;
  *(undefined4 *)(in_ECX + 0x20) = param_2[1];
  *(undefined4 *)(in_ECX + 0x24) = param_2[2];
  *(undefined4 *)(in_ECX + 0x28) = *param_3;
  *(undefined4 *)(in_ECX + 0x2c) = param_3[1];
  *(undefined4 *)(in_ECX + 0x30) = param_3[2];
  *(undefined4 *)(in_ECX + 0x34) = *param_3;
  *(undefined4 *)(in_ECX + 0x38) = param_3[1];
  *(undefined4 *)(in_ECX + 0x3c) = param_3[2];
  *(undefined4 *)(in_ECX + 0x4c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x50) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x60) = *param_4;
  *(undefined4 *)(in_ECX + 100) = param_4[1];
  *(undefined4 *)(in_ECX + 0x68) = param_4[2];
  *(undefined4 *)(in_ECX + 0x6c) = *param_5;
  *(undefined4 *)(in_ECX + 0x70) = param_5[1];
  *(undefined4 *)(in_ECX + 0x74) = param_5[2];
  *(undefined4 *)(in_ECX + 0xc) = 0x400;
  *(undefined1 *)(in_ECX + 0xa0) = 1;
  cVar3 = FUN_0080416c();
  if (cVar3 != '\0') {
    cVar3 = FUN_0080416c();
    if (cVar3 != '\0') goto LAB_008d2cfa;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"startPos.isValid() && goalPos.isValid()");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIPathFinding\\AStarLocalSearch.cpp");
  FUN_006018db(3,local_3c,0xd7,local_20);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
LAB_008d2cfa:
  piVar4 = (int *)FUN_008d2508();
  iVar5 = (**(code **)(*piVar4 + 0xc))(in_ECX + 0x1c);
  if (iVar5 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"mVehicle->getMinLevelMap()->getPixel(mStartPos) == 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIPathFinding\\AStarLocalSearch.cpp");
    FUN_006018db(3,local_20,0xd9,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  piVar4 = (int *)FUN_008d2508();
  iVar5 = (**(code **)(*piVar4 + 0xc))(in_ECX + 0x28);
  if (iVar5 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"mVehicle->getMinLevelMap()->getPixel(mGoalPos) == 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIPathFinding\\AStarLocalSearch.cpp");
    FUN_006018db(3,local_20,0xda,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  iVar5 = FUN_008dd8c1(in_ECX + 0x28);
  *(int *)(in_ECX + 0x58) = iVar5;
  if (iVar5 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"mCellInfoNo >= 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIPathFinding\\AStarLocalSearch.cpp");
    FUN_006018db(3,local_20,0xdd,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  return;
}


