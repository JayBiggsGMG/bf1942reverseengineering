/*
 * Program: BF1942_r.exe
 * Function: FUN_008d3c6f
 * Entry: 008d3c6f
 * Naming: address-based
 */


void FUN_008d3c6f(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 *local_8;
  
  cVar1 = FUN_00833a55(param_2);
  if (cVar1 == '\0') {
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
    local_8 = (undefined4 *)(in_ECX + 0x28);
    *local_8 = *param_2;
    *(undefined4 *)(in_ECX + 0x2c) = param_2[1];
    *(undefined4 *)(in_ECX + 0x30) = param_2[2];
    *(undefined4 *)(in_ECX + 0x4c) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x50) = 0xffffffff;
    cVar1 = FUN_0080416c();
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"originPos.isValid()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"AIPathFinding\\AStarLocalSearch.cpp");
      FUN_006018db(3,local_24,0x11d,local_40);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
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
                (local_24,"mVehicle->getMinLevelMap()->getPixel(mStartPos) == 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"AIPathFinding\\AStarLocalSearch.cpp");
      FUN_006018db(3,local_40,0x127,local_24);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    piVar2 = (int *)FUN_008d2508();
    iVar3 = (**(code **)(*piVar2 + 0xc))(local_8);
    if (iVar3 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"mVehicle->getMinLevelMap()->getPixel(mGoalPos) == 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"AIPathFinding\\AStarLocalSearch.cpp");
      FUN_006018db(3,local_40,0x128,local_24);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  return;
}


