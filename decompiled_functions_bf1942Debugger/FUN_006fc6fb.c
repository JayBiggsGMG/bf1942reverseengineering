/*
 * Program: BF1942_r.exe
 * Function: FUN_006fc6fb
 * Entry: 006fc6fb
 * Naming: address-based
 */


undefined4 FUN_006fc6fb(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  short sStack00000010;
  short sStack00000012;
  size_t in_stack_00000018;
  undefined3 uStack0000001c;
  byte bStack0000001f;
  int in_stack_00000020;
  int in_stack_00000024;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  piVar2 = _uStack0000001c;
  iVar4 = 0;
  iVar3 = sStack00000012 + -1;
  local_8 = in_stack_00000020;
  do {
    do {
      while( true ) {
        (**(code **)(*piVar2 + 0xc))((int)&stack0x0000001c + 3,1);
        if (0x7f < bStack0000001f) break;
        cVar1 = bStack0000001f + 1;
        _uStack0000001c = (int *)CONCAT13(cVar1,uStack0000001c);
        local_c = 0;
        if (cVar1 != '\0') {
          do {
            (**(code **)(*piVar2 + 0xc))(local_10,in_stack_00000018);
            memcpy((void *)(iVar4 * in_stack_00000018 + local_8),local_10,in_stack_00000018);
            iVar4 = iVar4 + 1;
            if (iVar4 == sStack00000010) {
              local_8 = local_8 + in_stack_00000024;
              iVar4 = 0;
              iVar3 = iVar3 + -1;
              if (iVar3 < 0) {
                return 1;
              }
            }
            local_c = local_c + 1;
          } while (local_c < (int)((uint)_uStack0000001c >> 0x18));
        }
      }
      _uStack0000001c = (int *)CONCAT13(bStack0000001f + 0x81,uStack0000001c);
      (**(code **)(*piVar2 + 0xc))(local_10,in_stack_00000018);
      local_c = 0;
    } while (bStack0000001f == '\0');
    do {
      memcpy((void *)(iVar4 * in_stack_00000018 + local_8),local_10,in_stack_00000018);
      iVar4 = iVar4 + 1;
      if (iVar4 == sStack00000010) {
        local_8 = local_8 + in_stack_00000024;
        iVar4 = 0;
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) {
          return 1;
        }
      }
      local_c = local_c + 1;
    } while (local_c < (int)((uint)_uStack0000001c >> 0x18));
  } while( true );
}


