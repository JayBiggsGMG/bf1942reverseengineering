// Function: FUN_00694f90
// Address: 00694f90


undefined4 * __thiscall
FUN_00694f90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_9)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  
  param_1[4] = &PTR_LAB_0091c4b4;
  param_1[5] = &PTR_LAB_0091ba60;
  *param_1 = &PTR_FUN_0091c548;
  param_1[4] = &PTR_LAB_0091c51c;
  param_1[5] = &PTR_LAB_0091c4e0;
  param_1[6] = 1;
  param_1[7] = param_2;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xc] = param_8;
  param_1[9] = param_7;
  param_1[0xe] = param_6;
  param_1[0xf] = param_3;
  param_1[0x10] = param_4;
  param_1[0x11] = param_5;
  *(undefined1 *)(param_1 + 0x15) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x16));
  *(undefined1 *)(param_1 + 0x25) = 1;
  param_1[0x26] = 0;
  uVar2 = FUN_006710d0(param_7);
  param_1[0xb] = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x16),param_9);
  uVar2 = FUN_00623e40();
  param_1[0x13] = uVar2;
  FUN_00670c20(param_1[0xb]);
  uVar2 = FUN_00623e40();
  param_1[0x12] = uVar2;
  param_1[0x14] = 0;
  if (param_1[0xe] == 0) {
    uVar2 = FUN_00670270(param_3,param_4,param_5);
    param_1[0xe] = uVar2;
  }
  if (param_1[0xe] != 0) {
    uVar7 = 0;
    do {
      bVar6 = (byte)uVar7;
      uVar3 = (uint)param_1[0xf] >> (bVar6 & 0x1f);
      if (uVar3 == 0) {
        uVar3 = 1;
      }
      uVar4 = (uint)param_1[0x10] >> (bVar6 & 0x1f);
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      uVar5 = (uint)param_1[0x11] >> (bVar6 & 0x1f);
      if (uVar5 == 0) {
        uVar5 = 1;
      }
      param_1[0x14] = param_1[0x14] + (param_1[0x12] * uVar5 * uVar4 * uVar3 >> 3);
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)param_1[0xe]);
  }
  if ((((param_1[0x1b] == 0) || (DAT_009a2390 == 0)) || (DAT_009a2394 == (int *)0x0)) &&
     (*(undefined1 *)(param_1 + 0x25) = 0, DAT_009a2394 == (int *)0x0)) {
    return param_1;
  }
  cVar1 = (**(code **)(*DAT_009a2394 + 0x14))(param_1 + 0x16);
  if (cVar1 != '\0') {
    FUN_00694410();
  }
  return param_1;
}


