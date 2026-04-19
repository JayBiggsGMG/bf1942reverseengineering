// Function: FUN_007403d0
// Address: 007403d0


void __fastcall FUN_007403d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_00936160;
  local_4 = param_1;
  FUN_0045bb60(param_1[0x47]);
  FUN_0045bb60(param_1[0x61]);
  FUN_0045bb60(param_1[0x62]);
  if (param_1[100] != 0) {
    FUN_0073ccf0(3);
  }
  if (param_1[0x65] != 0) {
    FUN_0073ccf0(3);
  }
  if (param_1[0x66] != 0) {
    FUN_00740320(3);
  }
  if (param_1[0x67] != 0) {
    FUN_00740320(3);
  }
  if (param_1[0x68] != 0) {
    FUN_0073e890(3);
  }
  if (param_1[0x69] != 0) {
    FUN_0073e890(3);
  }
  iVar3 = 2;
  puVar4 = param_1 + 0x70;
  do {
    puVar1 = (undefined4 *)puVar4[-2];
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puVar1;
    }
    FUN_0078ffe0(&local_4,uVar2,puVar1);
    FUN_0045bb60(puVar4[-2]);
    iVar3 = iVar3 + -1;
    puVar4[-2] = 0;
    puVar4[-1] = 0;
    puVar4 = puVar4 + -3;
  } while (iVar3 != 0);
  if (param_1[0x5c] != 0) {
    FUN_0045bb60(param_1[0x5c]);
  }
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x50));
  if (param_1[0x4d] != 0) {
    FUN_0045bb60(param_1[0x4d]);
  }
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  if (param_1[0x49] != 0) {
    FUN_0045bb60(param_1[0x49]);
  }
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  puVar4 = (undefined4 *)param_1[0x43];
  if (puVar4 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar4;
  }
  FUN_0078ffe0(&local_4,uVar2,puVar4);
  FUN_0045bb60(param_1[0x43]);
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  FUN_00740da0();
  return;
}


