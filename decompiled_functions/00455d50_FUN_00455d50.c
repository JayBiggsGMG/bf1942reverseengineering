// Function: FUN_00455d50
// Address: 00455d50


void __fastcall FUN_00455d50(int param_1)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_00444670();
    if (*(char *)(param_1 + 0x14d) != '\0') {
      FUN_00454be0(1);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x14))();
    if (cVar1 != '\0') {
      (**(code **)(*DAT_009a2388 + 0x18))();
      return;
    }
    (**(code **)(*DAT_009a2388 + 0x1c))(0xffffffff);
  }
  return;
}


