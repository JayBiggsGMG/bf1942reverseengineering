/*
 * Program: BF1942_r.exe
 * Function: FUN_008a29a9
 * Entry: 008a29a9
 * Naming: address-based
 */


undefined1
FUN_008a29a9(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *in_ECX;
  undefined1 uVar4;
  undefined1 local_54 [4];
  undefined4 local_50;
  undefined1 local_48 [4];
  undefined4 local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"false");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"AI\\AIPathfinding.cpp");
  iVar2 = FUN_006018db(3,local_20,0x6a3,local_3c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "Dont use this function");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AI\\AIPathfinding.cpp");
  iVar2 = FUN_006018db(0,local_3c,0x6a4,local_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "StrategicSearch begin1");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  FUN_008365ed(param_3);
  FUN_008365ed(param_4);
  if (-1 < (int)param_2) {
    uVar3 = FUN_008a0628();
    if (param_2 < uVar3) goto LAB_008a2af2;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"vehicleId >= 0 && vehicleId < mVehicles.size()");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AI\\AIPathfinding.cpp");
  FUN_006018db(3,local_3c,0x6ab,local_20);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
LAB_008a2af2:
  FUN_0089fb6f(local_54,&param_3);
  local_50 = param_3;
  FUN_0089fb6f(local_48,&param_3);
  local_44 = param_3;
  uVar1 = (**(code **)(*in_ECX + 0x70))
                    (param_1,param_2,local_54,local_48,param_5,param_6,param_7,param_8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AI\\AIPathfinding.cpp");
  iVar2 = FUN_006018db(0,local_3c,0x6b9,local_20);
  uVar4 = uVar1;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                         "StrategicSearch end1: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,(bool)uVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar1;
}


