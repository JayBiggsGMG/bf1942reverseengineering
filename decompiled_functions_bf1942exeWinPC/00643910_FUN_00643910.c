// Function: FUN_00643910
// Address: 00643910


undefined4 FUN_00643910(void)

{
  int iVar1;
  int iVar2;
  short sStack00000010;
  short sStack00000012;
  uint in_stack_00000014;
  int in_stack_00000018;
  int *in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int local_4;
  
  if ((in_stack_00000014 >> 8 & 0x20) == 0) {
    iVar2 = (int)sStack00000012;
    local_4 = 0;
    if (0 < iVar2) {
      in_stack_00000020 = (iVar2 + -1) * in_stack_00000024 + in_stack_00000020;
      do {
        iVar1 = (**(code **)(*in_stack_0000001c + 0xc))
                          (in_stack_00000020,sStack00000010 * in_stack_00000018);
        if (iVar1 != sStack00000010 * in_stack_00000018) {
          return 0;
        }
        local_4 = local_4 + 1;
        in_stack_00000020 = in_stack_00000020 - in_stack_00000024;
      } while (local_4 < iVar2);
      return 1;
    }
  }
  else {
    iVar2 = 0;
    if (0 < _sStack00000010 >> 0x10) {
      do {
        iVar1 = (**(code **)(*in_stack_0000001c + 0xc))
                          (in_stack_00000020,sStack00000010 * in_stack_00000018);
        if (iVar1 != sStack00000010 * in_stack_00000018) {
          return 0;
        }
        iVar2 = iVar2 + 1;
        in_stack_00000020 = in_stack_00000020 + in_stack_00000024;
      } while (iVar2 < _sStack00000010 >> 0x10);
    }
  }
  return 1;
}


