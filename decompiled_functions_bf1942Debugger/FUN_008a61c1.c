/*
 * Program: BF1942_r.exe
 * Function: FUN_008a61c1
 * Entry: 008a61c1
 * Naming: address-based
 */


undefined1
FUN_008a61c1(undefined4 param_1,float *param_2,undefined4 param_3,uint param_4,float *param_5)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *in_ECX;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [4];
  int local_24;
  int local_20;
  undefined1 local_1c;
  float local_c;
  float local_8;
  
  uVar2 = (**(code **)(*in_ECX + 0x40))(param_1);
  if ((param_4 < uVar2) || (uVar2 = (**(code **)(*in_ECX + 0x44))(param_1), uVar2 < param_4)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,
               "level >= getVehicleMinLevel(vehicle) && level <= getVehicleMaxLevel(vehicle)");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AI\\AIPathfinding.cpp");
    FUN_006018db(3,local_28,0x7dd,local_44);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  local_c = *param_2;
  local_8 = param_2[1];
  cVar1 = (**(code **)(*in_ECX + 0x80))(param_1,&local_c,param_4);
  if (cVar1 == '\0') {
    if (param_5 != (float *)0x0) {
      *param_5 = *param_2;
      param_5[1] = param_2[1];
    }
    local_1c = 0;
  }
  else {
    FUN_0089f522(param_1,in_ECX,0,param_4);
    FUN_008a0a2d(&local_24);
    uVar7 = 1;
    uVar3 = FUN_00921ea8(1);
    uVar4 = FUN_00921ea8(uVar3);
    uVar5 = FUN_00921ea8(uVar4);
    uVar6 = FUN_00921ea8(uVar5);
    FUN_008a611b(uVar6,uVar5,uVar4,uVar3,uVar7);
    if (param_5 != (float *)0x0) {
      *param_5 = (float)local_24;
      param_5[1] = (float)local_20;
    }
  }
  return local_1c;
}


