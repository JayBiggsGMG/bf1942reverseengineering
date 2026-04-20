/*
 * Program: BF1942_r.exe
 * Function: FUN_008a4a86
 * Entry: 008a4a86
 * Naming: address-based
 */


bool FUN_008a4a86(undefined4 param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined2 *param_8,
                 undefined1 *param_9)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"false");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"AI\\AIPathfinding.cpp");
  iVar3 = FUN_006018db(3,local_20,0x656,local_3c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                  "Dont use this function");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  local_54 = *param_3;
  uStack_50 = param_3[1];
  uStack_4c = param_3[2];
  local_48 = *param_4;
  uStack_44 = param_4[1];
  uStack_40 = param_4[2];
  if (-1 < (int)param_2) {
    uVar4 = FUN_008a0628();
    if (param_2 < uVar4) goto LAB_008a4b70;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"vehicleId >= 0 && vehicleId < mVehicles.size()");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AI\\AIPathfinding.cpp");
  FUN_006018db(3,local_3c,0x65d,local_20);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
LAB_008a4b70:
  uVar5 = FUN_0089fdd6();
  uVar6 = FUN_0089fd68();
  FUN_008d287b(uVar6,&local_54,&local_48,param_5,0xbf800000);
  FUN_008a3f7d(param_1);
  cVar1 = FUN_008e0fa8(uVar5);
  if (cVar1 == '\0') {
    *param_8 = 0;
  }
  else {
    uVar2 = FUN_008df8b9(param_7,param_6,0);
    *param_8 = uVar2;
  }
  *param_9 = 1;
  return cVar1 != '\0';
}


