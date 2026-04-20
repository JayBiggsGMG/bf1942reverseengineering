/*
 * Program: BF1942_r.exe
 * Function: FUN_006fc676
 * Entry: 006fc676
 * Naming: address-based
 */


undefined4 FUN_006fc676(void)

{
  int iVar1;
  short sStack00000010;
  short sStack00000012;
  uint in_stack_00000014;
  int in_stack_00000018;
  int *in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int local_8;
  
  local_8 = 0;
  if ((in_stack_00000014 & 0x2000) == 0) {
    if (0 < sStack00000012) {
      in_stack_00000020 = (sStack00000012 + -1) * in_stack_00000024 + in_stack_00000020;
      do {
        iVar1 = (**(code **)(*in_stack_0000001c + 0xc))
                          (in_stack_00000020,sStack00000010 * in_stack_00000018);
        if (iVar1 != sStack00000010 * in_stack_00000018) {
          return 0;
        }
        local_8 = local_8 + 1;
        in_stack_00000020 = in_stack_00000020 - in_stack_00000024;
      } while (local_8 < sStack00000012);
    }
  }
  else if (0 < sStack00000012) {
    do {
      iVar1 = (**(code **)(*in_stack_0000001c + 0xc))
                        (in_stack_00000020,sStack00000010 * in_stack_00000018);
      if (iVar1 != sStack00000010 * in_stack_00000018) {
        return 0;
      }
      local_8 = local_8 + 1;
      in_stack_00000020 = in_stack_00000020 + in_stack_00000024;
    } while (local_8 < sStack00000012);
  }
  return 1;
}


