/*
 * Program: BF1942_r.exe
 * Function: FUN_00827bc9
 * Entry: 00827bc9
 * Naming: address-based
 */


void FUN_00827bc9(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  float10 fVar3;
  float fVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined8 local_14;
  undefined8 local_c;
  
  FUN_00846d8d();
  FUN_007c3326();
  *(undefined8 *)(in_ECX + 4) = 0x3fc999999999999a;
  *(undefined8 *)(in_ECX + 6) = 0x3fec000000000000;
  *in_ECX = &PTR_FUN_00ba7780;
  *(undefined8 *)(in_ECX + 8) = 0x3fc0000000000000;
  in_ECX[1] = &PTR_LAB_00ba7720;
  in_ECX[0xc] = 0;
  *(undefined8 *)(in_ECX + 10) = 0;
  *(undefined8 *)(in_ECX + 0xe) = 0x4008000000000000;
  FUN_00825b9b();
  FUN_00825b9b();
  FUN_00825b9b();
  thunk_FUN_0047b1a5();
  FUN_005fc601();
  in_ECX[0x23] = 0;
  *(undefined1 *)(in_ECX + 0x24) = 0;
  *(undefined1 *)((int)in_ECX + 0x91) = 0;
  in_ECX[0x27] = 1;
  in_ECX[0x28] = 0;
  *(undefined1 *)(in_ECX + 0x29) = 0;
  *(undefined1 *)((int)in_ECX + 0xa5) = 1;
  *(undefined1 *)((int)in_ECX + 0xa6) = 0;
  *(undefined1 *)((int)in_ECX + 0xa7) = 1;
  *(undefined1 *)(in_ECX + 0x2a) = 1;
  *(undefined1 *)((int)in_ECX + 0xa9) = 0;
  in_ECX[0x2b] = 0;
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0x20;
  in_ECX[0x32] = 0x20;
  fVar4 = std::numeric_limits<float>::max();
  in_ECX[0x37] = -fVar4;
  fVar4 = std::numeric_limits<float>::max();
  in_ECX[0x38] = -fVar4;
  *(undefined1 *)(in_ECX + 0x3a) = 0;
  FUN_0082652e();
  FUN_00827bb5();
  FUN_008a9cde();
  FUN_008a95ed();
  FUN_008a8f14();
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x48))();
  if (iVar1 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"vehicleCount >= 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"AI\\AIMain.cpp");
    iVar1 = FUN_006018db(3,local_30,0xea,local_4c);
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
    iVar1 = FUN_006018db(3,local_4c,0xec,local_30);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Behaviour count has not been initialized, can\'t initialize AIMain!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  fVar3 = (float10)(**(code **)(*DAT_00d349e0 + 0xc))();
  local_c._4_4_ = (float)fVar3;
  if (fVar3 <= (float10)0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"worldMapSizeX > 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"AI\\AIMain.cpp");
    iVar1 = FUN_006018db(3,local_4c,0xee,local_30);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "World map size X has not been correctly set before AI init!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  fVar3 = (float10)(**(code **)(*DAT_00d349e0 + 0x10))();
  local_14._4_4_ = (float)fVar3;
  if (local_c._4_4_ <= 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"worldMapSizeX > 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"AI\\AIMain.cpp");
    iVar1 = FUN_006018db(3,local_4c,0xf0,local_30);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "World map size Z has not been correctly set before AI init!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  in_ECX[2] = 0;
  in_ECX[0x25] = 0x42c80000;
  in_ECX[3] = 0;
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
  in_ECX[0x33] = iVar1;
  iVar1 = thunk_FUN_00494e6c();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008a7c0a();
  }
  in_ECX[0x34] = uVar2;
  iVar1 = thunk_FUN_00494e6c();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008a66df();
  }
  in_ECX[0x35] = uVar2;
  iVar1 = thunk_FUN_00494e6c();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0089efc2();
  }
  in_ECX[0x36] = uVar2;
  iVar1 = thunk_FUN_00494e6c();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0089d6bf();
  }
  in_ECX[0x39] = uVar2;
  FUN_007f672e();
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  return;
}


