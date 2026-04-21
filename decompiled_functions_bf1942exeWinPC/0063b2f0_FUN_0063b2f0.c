// Function: FUN_0063b2f0
// Address: 0063b2f0


undefined4 * __thiscall FUN_0063b2f0(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iStack_4;
  
  *param_1 = &PTR_LAB_00917004;
  param_1[1] = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = *(undefined4 *)(param_2 + 0x4c);
  param_1[0x14] = *(undefined4 *)(param_2 + 0x50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x15),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 + 0x54));
  param_1[0x1c] = 0;
  (*(code *)**(undefined4 **)param_1[0x13])();
  iVar1 = param_1[0x13];
  if (*(int *)(iVar1 + 0x10) == 0) {
    FUN_00638c60();
  }
  *(int *)(iVar1 + 0x78) = *(int *)(iVar1 + 0x78) + 1;
  FUN_0063a510(0x8004,0);
  param_1[10] = 0xffffffff;
  (**(code **)(**(int **)(param_1[0x13] + 0x10) + 0x28))(0,*(undefined4 *)(param_1[0x14] + 8));
  FUN_0063aa60();
  if (param_1[3] == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)(param_1[4] - param_1[3]) / 0xc;
  }
  FUN_00723ee0(iVar1,0);
  iStack_4 = 0;
  iVar1 = 0;
  for (uVar2 = 0; (param_1[3] != 0 && (uVar2 < (uint)((int)(param_1[4] - param_1[3]) / 0xc)));
      uVar2 = uVar2 + 1) {
    *(int *)(param_1[7] + uVar2 * 4) = iStack_4;
    iStack_4 = iStack_4 + *(int *)(param_1[3] + 4 + iVar1);
    iVar1 = iVar1 + 0xc;
  }
  return param_1;
}


