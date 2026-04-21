// Function: FUN_00803190
// Address: 00803190


void __fastcall FUN_00803190(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  *param_1 = &PTR_FUN_00947bb8;
  if (param_1[1] != 0) {
    do {
      iVar1 = *(int *)(param_1[0xb] + uVar3 * 4);
      if (((iVar1 != 0) && (*(char *)(uVar3 + param_1[0xf]) != '\0')) &&
         (*(char *)(iVar1 + 0xc) != '\0')) {
        FUN_007fc340();
        *(undefined1 *)(uVar3 + param_1[0xf]) = 0;
      }
      FUN_0045bb60(*(undefined4 *)(param_1[7] + uVar3 * 4));
      puVar2 = *(undefined4 **)(param_1[0xb] + uVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      iVar1 = *(int *)(param_1[0x39] + uVar3 * 4);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x1c) != 0) {
          FUN_0045bb60(*(int *)(iVar1 + 0x1c));
        }
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
        FUN_0045bb60(iVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[1]);
  }
  FUN_007fd210();
  if (param_1[0x39] != 0) {
    FUN_0045bb60(param_1[0x39]);
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x31));
  if (param_1[0x1e] != 0) {
    FUN_0045bb60(param_1[0x1e]);
  }
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  if (param_1[0x19] != 0) {
    FUN_0045bb60(param_1[0x19]);
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if (param_1[0x13] != 0) {
    FUN_0045bb60(param_1[0x13]);
  }
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  if (param_1[0xf] != 0) {
    FUN_0045bb60(param_1[0xf]);
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  if (param_1[0xb] != 0) {
    FUN_0045bb60(param_1[0xb]);
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  if (param_1[7] != 0) {
    FUN_0045bb60(param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  if (param_1[3] != 0) {
    FUN_0045bb60(param_1[3]);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_LAB_00947b80;
  return;
}


