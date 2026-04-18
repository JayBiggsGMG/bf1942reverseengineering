// Function: FUN_004987d0
// Address: 004987d0


void __fastcall FUN_004987d0(int param_1)

{
  int *piVar1;
  undefined1 local_8 [8];
  
  FUN_004983d0(local_8,&stack0x00000004);
  piVar1 = (int *)FUN_0069a280(local_8,&stack0x00000004);
  if (*piVar1 != *(int *)(param_1 + 0x24)) {
    *(undefined1 *)(*(int *)(*piVar1 + 0x10) + 0x54) = 1;
  }
  return;
}


