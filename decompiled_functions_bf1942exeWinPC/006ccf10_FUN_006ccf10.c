// Function: FUN_006ccf10
// Address: 006ccf10


undefined4 __fastcall FUN_006ccf10(int param_1)

{
  char cVar1;
  
  (**(code **)(*DAT_0097d76c + 0x20))();
  if ((*(char *)(param_1 + 0x1c) != '\0') &&
     (*(char *)(*(int *)(DAT_00a5c630 + 0x14) + 0x28) == '\0')) {
    cVar1 = FUN_0045d010();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


