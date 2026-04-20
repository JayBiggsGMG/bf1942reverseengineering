/*
 * Program: BF1942_r.exe
 * Function: FUN_008251b7
 * Entry: 008251b7
 * Naming: address-based
 */


undefined4 FUN_008251b7(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piVar3;
  float10 fVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined8 local_14;
  undefined8 local_c;
  
  local_c._4_4_ = 1.4013e-45;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
  if (1 < iVar1 + 1) {
    piVar3 = (int *)(in_ECX + 0xb8);
    do {
      if (*piVar3 != 0) {
        thunk_FUN_00494f3a();
        *piVar3 = 0;
      }
      local_c._4_4_ = (float)((int)local_c._4_4_ + 1);
      piVar3 = piVar3 + 1;
      iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
    } while ((int)local_c._4_4_ < iVar1 + 1);
  }
  thunk_FUN_00494f3a();
  if (*(undefined4 **)(in_ECX + 0xd0) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0xd0))();
  }
  if (*(undefined4 **)(in_ECX + 0xd8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0xd8))();
  }
  if (*(undefined4 **)(in_ECX + 0xe4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0xe4))();
  }
  if (*(undefined4 **)(in_ECX + 0xd4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0xd4))();
  }
  *(undefined1 *)(in_ECX + 0x90) = 0;
  *(undefined1 *)(in_ECX + 0x91) = 0;
  *(undefined8 *)(in_ECX + 0x10) = 0x3fc999999999999a;
  *(undefined1 *)(in_ECX + 0xa4) = 0;
  *(undefined1 *)(in_ECX + 0xe8) = 0;
  *(undefined8 *)(in_ECX + 0x18) = 0x3fe8000000000000;
  *(undefined1 *)(in_ECX + 0xb0) = 0;
  *(undefined8 *)(in_ECX + 0x20) = 0x3fd0000000000000;
  *(undefined8 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0x20;
  *(undefined8 *)(in_ECX + 0x38) = 0x4008000000000000;
  *(undefined4 *)(in_ECX + 200) = 0x20;
  *(undefined4 *)(in_ECX + 0x9c) = 1;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x48))();
  if (iVar1 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"vehicleCount >= 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"AI\\AIMain.cpp");
    iVar1 = FUN_006018db(3,local_30,0x87f,local_4c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Vehicle types count has not been initialized, can\'t initialize AIMain!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  iVar1 = (**(code **)(*DAT_00d349e0 + 8))();
  if (iVar1 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"behaviourCount >= 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"AI\\AIMain.cpp");
    iVar1 = FUN_006018db(3,local_4c,0x881,local_30);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Behaviour count has not been initialized, can\'t initialize AIMain!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  fVar4 = (float10)(**(code **)(*DAT_00d349e0 + 0xc))();
  local_c._4_4_ = (float)fVar4;
  if (fVar4 <= (float10)0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"worldMapSizeX > 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"AI\\AIMain.cpp");
    iVar1 = FUN_006018db(3,local_4c,0x883,local_30);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "World map size X has not been correctly set before AI init!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  fVar4 = (float10)(**(code **)(*DAT_00d349e0 + 0x10))();
  local_14._4_4_ = (float)fVar4;
  if (local_c._4_4_ <= 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"worldMapSizeX > 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"AI\\AIMain.cpp");
    iVar1 = FUN_006018db(3,local_4c,0x885,local_30);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "World map size Z has not been correctly set before AI init!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0x42c80000;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  local_c = log((double)local_c._4_4_);
  log(2.0);
  FUN_00921ea8();
  local_14 = log((double)local_14._4_4_);
  log(2.0);
  FUN_00921ea8();
  FUN_008040cf();
  FUN_00804124(0x3f800000,0x3f800000,0x3f800000);
  iVar1 = thunk_FUN_00494e6c();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_00824374();
  }
  *(int *)(in_ECX + 0xcc) = iVar1;
  iVar1 = thunk_FUN_00494e6c();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008a7c0a();
  }
  *(undefined4 *)(in_ECX + 0xd0) = uVar2;
  iVar1 = thunk_FUN_00494e6c();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008a66df();
  }
  *(undefined4 *)(in_ECX + 0xd4) = uVar2;
  iVar1 = thunk_FUN_00494e6c();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0089efc2();
  }
  *(undefined4 *)(in_ECX + 0xd8) = uVar2;
  iVar1 = thunk_FUN_00494e6c();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0089d6bf();
  }
  *(undefined4 *)(in_ECX + 0xe4) = uVar2;
  (**(code **)(*DAT_00d368a8 + 0x14))();
  (**(code **)(*DAT_00d34f40 + 200))();
  (**(code **)(*DAT_00d34a3c + 0x40))();
  return 1;
}


