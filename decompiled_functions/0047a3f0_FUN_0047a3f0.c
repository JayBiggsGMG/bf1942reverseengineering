// Function: FUN_0047a3f0
// Address: 0047a3f0


void __fastcall FUN_0047a3f0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < (int)param_1[1]) {
    do {
      FUN_00480af0();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[1]);
  }
  free((void *)*param_1);
  free(param_1);
  return;
}


