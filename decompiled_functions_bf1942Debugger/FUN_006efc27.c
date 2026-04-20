/*
 * Program: BF1942_r.exe
 * Function: FUN_006efc27
 * Entry: 006efc27
 * Naming: address-based
 */


bool FUN_006efc27(uint *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined4 local_20;
  int *local_1c;
  undefined4 local_18;
  int *local_14;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  local_14 = (int *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_58,"Engine\\IoInputDX8\\InputDeviceManager.cpp");
  iVar3 = FUN_006018db(0,local_58,0x2e,local_3c);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_74,"Init devices");
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  if ((*param_1 & 1) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoInputDX8\\InputDeviceManager.cpp");
    iVar3 = FUN_006018db(0,local_3c,0x34,local_58);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_74,"Init Mouse device");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    iVar3 = thunk_FUN_00494e6c(0x6c);
    if (iVar3 == 0) {
      local_8 = (int *)0x0;
    }
    else {
      local_8 = (int *)FUN_0073a8f8();
    }
    if ((local_8 != (int *)0x0) && (cVar2 = (**(code **)(*local_8 + 0x58))(), cVar2 != '\0')) {
      local_14 = local_8;
      local_18 = 1;
      FUN_006efb53(&local_20,&local_18);
      local_14 = (int *)0x1;
    }
  }
  if ((*param_1 & 2) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoInputDX8\\InputDeviceManager.cpp");
    iVar3 = FUN_006018db(0,local_3c,0x42,local_58);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_74,"Init Keyboard device");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    iVar3 = thunk_FUN_00494e6c(0x218);
    if (iVar3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_00739e19();
    }
    if ((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(*piVar5 + 0x34))(), cVar2 != '\0')) {
      local_c = 2;
      local_8 = piVar5;
      FUN_006efb53(&local_20,&local_c);
      local_14 = (int *)((uint)local_14 | 2);
    }
  }
  if ((*param_1 & 4) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoInputDX8\\InputDeviceManager.cpp");
    local_8 = (int *)FUN_006018db(0,local_3c,0x50,local_58);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_74,"Init GameController_0 device");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)((int)local_8 + 0x40),
                    pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    iVar3 = thunk_FUN_00494e6c(0xb4);
    if (iVar3 == 0) {
      local_8 = (int *)0x0;
    }
    else {
      local_8 = (int *)FUN_007393b9();
    }
    if ((local_8 != (int *)0x0) && (cVar2 = (**(code **)(*local_8 + 100))(0), cVar2 != '\0')) {
      local_1c = local_8;
      local_20 = 4;
      FUN_006efb53(&local_c,&local_20);
      local_14 = (int *)((uint)local_14 | 4);
    }
  }
  if ((*param_1 & 8) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoInputDX8\\InputDeviceManager.cpp");
    iVar3 = FUN_006018db(0,local_3c,0x5d,local_58);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_74,"Init GameController_1 device");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    iVar3 = thunk_FUN_00494e6c(0xb4);
    if (iVar3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_007393b9();
    }
    if ((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(*piVar5 + 100))(1), cVar2 != '\0')) {
      local_20 = 8;
      local_1c = piVar5;
      FUN_006efb53(&local_c,&local_20);
      local_14 = (int *)((uint)local_14 | 8);
    }
  }
  *(int **)(local_10 + 0x14) = local_14;
  uVar1 = *param_1;
  if (local_14 != (int *)uVar1) {
    *param_1 = (uint)local_14;
  }
  return local_14 == (int *)uVar1;
}


