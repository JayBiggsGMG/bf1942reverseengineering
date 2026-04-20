/*
 * Program: BF1942_r.exe
 * Function: FUN_008d3aa0
 * Entry: 008d3aa0
 * Naming: address-based
 */


void FUN_008d3aa0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 3;
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  *(undefined4 *)(in_ECX + 0x10) = 8;
  *(undefined4 *)(in_ECX + 0x14) = 0x2000;
  *(undefined4 *)(in_ECX + 0x1c) = *param_2;
  *(undefined4 *)(in_ECX + 0x20) = param_2[1];
  *(undefined4 *)(in_ECX + 0x24) = param_2[2];
  *(undefined4 *)(in_ECX + 0x90) = *param_2;
  *(undefined4 *)(in_ECX + 0x94) = param_2[1];
  *(undefined4 *)(in_ECX + 0x98) = param_2[2];
  *(undefined4 *)(in_ECX + 0x28) = *param_3;
  *(undefined4 *)(in_ECX + 0x2c) = param_3[1];
  *(undefined4 *)(in_ECX + 0x30) = param_3[2];
  *(undefined4 *)(in_ECX + 0x4c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x50) = 0xffffffff;
  cVar1 = FUN_0080416c();
  if (cVar1 != '\0') {
    cVar1 = FUN_0080416c();
    if (cVar1 != '\0') goto LAB_008d3b66;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"startPos.isValid() && goalPos.isValid()");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIPathFinding\\AStarLocalSearch.cpp");
  FUN_006018db(3,local_3c,0xf2,local_20);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
LAB_008d3b66:
  FUN_008d3276((undefined4 *)(in_ECX + 0x78),in_ECX + 0x84);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x78);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x7c);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x80);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(in_ECX + 0x84);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(in_ECX + 0x88);
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(in_ECX + 0x8c);
  *(undefined1 *)(in_ECX + 0xa0) = 1;
  piVar2 = (int *)FUN_008d2508();
  iVar3 = (**(code **)(*piVar2 + 0xc))(in_ECX + 0x1c);
  if (iVar3 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"mVehicle->getMinLevelMap()->getPixel(mStartPos) == 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIPathFinding\\AStarLocalSearch.cpp");
    FUN_006018db(3,local_20,0xfc,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  piVar2 = (int *)FUN_008d2508();
  iVar3 = (**(code **)(*piVar2 + 0xc))((undefined4 *)(in_ECX + 0x28));
  if (iVar3 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"mVehicle->getMinLevelMap()->getPixel(mGoalPos) == 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIPathFinding\\AStarLocalSearch.cpp");
    FUN_006018db(3,local_20,0xfd,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  return;
}


