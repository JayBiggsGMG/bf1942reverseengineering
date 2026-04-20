/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::convertInfo
 * Entry: 0028da24
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::convertInfo(_WIN32_FIND_DATAA) */

void dice::ref2::io::Win32FileSystem::convertInfo
               (string *param_1,undefined8 param_2,uint param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  uStack00000028 = param_5;
  uStack0000002c = param_6;
  uStack00000030 = param_7;
  uStack00000034 = param_8;
  std::string::assign(param_1,&stack0x0000004c);
  fixPathDelimiters(param_1,'/');
  param_1[0xc] = (string)((byte)(uStack00000020 >> 4) & 1);
  *(undefined4 *)(param_1 + 0x10) = in_stack_00000040;
  *(undefined4 *)(param_1 + 0x18) = uStack00000028;
  *(undefined4 *)(param_1 + 0x14) = uStack00000024;
  *(undefined4 *)(param_1 + 0x20) = uStack00000030;
  *(undefined4 *)(param_1 + 0x1c) = uStack0000002c;
  *(undefined4 *)(param_1 + 0x28) = in_stack_00000038;
  *(undefined4 *)(param_1 + 0x24) = uStack00000034;
  return;
}


