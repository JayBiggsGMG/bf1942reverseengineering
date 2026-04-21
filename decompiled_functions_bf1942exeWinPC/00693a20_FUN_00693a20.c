// Function: FUN_00693a20
// Address: 00693a20


undefined4 * __thiscall
FUN_00693a20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  param_1[4] = &PTR_LAB_0091c3f4;
  param_1[5] = &PTR_LAB_0091ba60;
  *param_1 = &PTR_FUN_0091c3c0;
  param_1[4] = &PTR_LAB_0091c39c;
  param_1[5] = &PTR_LAB_0091c360;
  param_1[6] = 1;
  param_1[0x10] = param_5;
  param_1[0x11] = param_6;
  param_1[7] = param_2;
  param_1[0x14] = param_3;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = param_4;
  param_1[0x19] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x20),param_7);
  uVar2 = FUN_006710d0(param_1[0x10]);
  param_1[0x19] = uVar2;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  uVar2 = FUN_00623e40();
  param_1[0x15] = uVar2;
  FUN_00670c20(param_1[0x19]);
  iVar3 = FUN_00623e40();
  iVar1 = param_1[0x14];
  uVar4 = (uint)(iVar1 * iVar1 * param_1[0x15]) >> 3;
  param_1[0x16] = iVar3;
  param_1[0x17] = uVar4;
  uVar5 = (uint)(iVar1 * iVar1 * iVar3) >> 3;
  param_1[0x18] = uVar5;
  param_1[0x17] = uVar4 * 6;
  param_1[0x18] = uVar5 * 6;
  return param_1;
}


