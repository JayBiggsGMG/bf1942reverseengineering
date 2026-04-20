/*
 * Program: BF1942_r.exe
 * Function: FUN_008d1ecc
 * Entry: 008d1ecc
 * Naming: address-based
 */


void FUN_008d1ecc(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 local_54 [12];
  undefined1 local_48 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(undefined4 *)(in_ECX + 0x10) = 0x20;
  *(undefined4 *)(in_ECX + 0x14) = 0x41fc;
  *(undefined4 *)(in_ECX + 0x1c) = *param_5;
  *(undefined4 *)(in_ECX + 0x20) = param_5[1];
  *(undefined4 *)(in_ECX + 0x24) = param_5[2];
  *(undefined4 *)(in_ECX + 0x28) = *param_6;
  *(undefined4 *)(in_ECX + 0x2c) = param_6[1];
  *(undefined4 *)(in_ECX + 0x30) = param_6[2];
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  if ((*(int *)(param_2 + 4) == -1) || (*(int *)(param_3 + 4) == -1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"startPos.getY() != -1 && goalPos.getY() != -1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIPathFinding\\AStarStrategicSearch.cpp");
    FUN_006018db(3,local_20,0x1e,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  iVar1 = *(int *)(param_2 + 4);
  iVar2 = FUN_008dd8c1(param_2);
  if (iVar2 != iVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,
               "mVehicle->getStrategicMap()->getStrategicCellInfoNo(startPos) == startPos.getY()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIPathFinding\\AStarStrategicSearch.cpp");
    FUN_006018db(3,local_3c,0x1f,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar1 = *(int *)(param_3 + 4);
  iVar2 = FUN_008dd8c1(param_3);
  if (iVar2 != iVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,
               "mVehicle->getStrategicMap()->getStrategicCellInfoNo(goalPos) == goalPos.getY()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIPathFinding\\AStarStrategicSearch.cpp");
    FUN_006018db(3,local_3c,0x20,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  puVar3 = (undefined4 *)FUN_008a0d55(local_48,param_2,*(undefined4 *)(param_2 + 4));
  *(undefined4 *)(in_ECX + 0x34) = *puVar3;
  *(undefined4 *)(in_ECX + 0x38) = puVar3[1];
  *(undefined4 *)(in_ECX + 0x3c) = puVar3[2];
  puVar3 = (undefined4 *)FUN_008a0d55(local_54,param_3,*(undefined4 *)(param_3 + 4));
  *(undefined4 *)(in_ECX + 0x40) = *puVar3;
  *(undefined4 *)(in_ECX + 0x44) = puVar3[1];
  *(undefined4 *)(in_ECX + 0x48) = puVar3[2];
  uVar4 = FUN_00921ea8();
  *(undefined4 *)(in_ECX + 4) = uVar4;
  return;
}


