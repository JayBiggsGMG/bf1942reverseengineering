/*
 * Program: BF1942_r.exe
 * Function: FUN_004f7bc8
 * Entry: 004f7bc8
 * Naming: address-based
 */


void FUN_004f7bc8(void)

{
  int iVar1;
  float fVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  float *in_ECX;
  float10 fVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  in_ECX[5] = 0.0;
  in_ECX[1] = 0.0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[6] = 0.0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  *(undefined1 *)((int)in_ECX + 10) = 1;
  in_ECX[3] = 2.8026e-44;
  in_ECX[4] = 1.96182e-42;
  in_ECX[7] = 0.0;
  in_ECX[8] = 0.0;
  in_ECX[9] = 0.0;
  in_ECX[10] = 0.0;
  in_ECX[0xe] = 0.0;
  in_ECX[0xf] = 0.0;
  in_ECX[0x10] = 0.0;
  in_ECX[0x11] = 0.0;
  FUN_004f6337(0);
  FUN_004f6380(0);
  in_ECX[0x1a] = 0.0;
  in_ECX[0x1b] = (float)((uint)in_ECX[0x1b] & 0x80000000);
  in_ECX[0x46] = 0.0;
  in_ECX[0x47] = 0.0;
  in_ECX[0x57] = -NAN;
  in_ECX[0x58] = -NAN;
  in_ECX[0x54] = 0.0;
  in_ECX[0x55] = 0.0;
  in_ECX[0x5b] = 0.0;
  in_ECX[0x1e] = 0.0;
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  in_ECX[0x20] = 0.0;
  in_ECX[0x21] = 0.0;
  *(undefined1 *)(in_ECX + 0x23) = 0;
  in_ECX[0x44] = 0.0;
  in_ECX[0x45] = 0.0;
  *(undefined1 *)((int)in_ECX + 0x146) = 0;
  *(undefined1 *)((int)in_ECX + 0x147) = 0;
  in_ECX[0x56] = 0.0;
  in_ECX[0x59] = 0.0;
  *(undefined1 *)(in_ECX + 0x5a) = 0;
  in_ECX[0x5c] = 0.0;
  iVar1 = thunk_FUN_00494e6c(0x68);
  if (iVar1 == 0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)FUN_00604a57(0x400);
  }
  in_ECX[0x20] = fVar2;
  if (fVar2 == 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"BFMultiPlayer\\ClientConnection.cpp");
    local_8 = FUN_006018db(4,local_40,0x48,local_24);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"failed to create bitstream");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  iVar1 = thunk_FUN_00494e6c(0x68);
  if (iVar1 == 0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)FUN_00604a57(0x400);
  }
  in_ECX[0x21] = fVar2;
  if (fVar2 == 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\ClientConnection.cpp");
    local_8 = FUN_006018db(4,local_24,0x4b,local_40);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"failed to create bitstream");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  iVar1 = thunk_FUN_00494e6c(0x104);
  if (iVar1 == 0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)FUN_0052112a();
  }
  in_ECX[7] = fVar2;
  if (fVar2 == 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\ClientConnection.cpp");
    local_8 = FUN_006018db(4,local_24,0x50,local_40);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"Failed to create netmessagehandler");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  iVar1 = thunk_FUN_00494e6c(0x110);
  if (iVar1 == 0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)FUN_0051bedb();
  }
  in_ECX[8] = fVar2;
  if (fVar2 == 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\ClientConnection.cpp");
    local_8 = FUN_006018db(4,local_24,0x56,local_40);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"Failed to create netmessagehandler");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  iVar1 = thunk_FUN_00494e6c(0x120);
  if (iVar1 == 0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)FUN_004f5805();
  }
  in_ECX[9] = fVar2;
  if (fVar2 == 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\ClientConnection.cpp");
    local_8 = FUN_006018db(4,local_24,0x5e,local_40);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"Failed to create netmessagehandler");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  iVar1 = thunk_FUN_00494e6c(0x80);
  if (iVar1 == 0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)FUN_0051d26c();
  }
  in_ECX[0xb] = fVar2;
  if (fVar2 == 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\ClientConnection.cpp");
    local_8 = FUN_006018db(4,local_24,0x65,local_40);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"Failed to create netmessagehandler");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  iVar1 = thunk_FUN_00494e6c(0x30);
  if (iVar1 == 0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)FUN_0051da1f();
  }
  in_ECX[0xc] = fVar2;
  if (fVar2 == 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\ClientConnection.cpp");
    local_8 = FUN_006018db(4,local_24,0x6c,local_40);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"Failed to create netmessagehandler");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  iVar1 = thunk_FUN_00494e6c(0x11c);
  if (iVar1 == 0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)FUN_005259fa();
  }
  in_ECX[10] = fVar2;
  if (fVar2 == 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\ClientConnection.cpp");
    iVar1 = FUN_006018db(4,local_24,0x72,local_40);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"Failed to create netmessagehandler");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  FUN_004f7ae7(in_ECX[7]);
  FUN_004f7ae7(in_ECX[8]);
  FUN_004f7ae7(in_ECX[9]);
  FUN_004f7ae7(in_ECX[10]);
  fVar4 = (float10)FUN_00602944();
  *in_ECX = (float)fVar4;
  FUN_004f5d14(0);
  return;
}


