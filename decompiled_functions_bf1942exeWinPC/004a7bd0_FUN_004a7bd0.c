// Function: FUN_004a7bd0
// Address: 004a7bd0


undefined4 FUN_004a7bd0(void)

{
  int *piVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  piVar1 = (int *)FUN_0063c8a0(local_4,local_8);
  if (*piVar1 != DAT_0097ca74) {
    return *(undefined4 *)(*piVar1 + 0x10);
  }
  return 0;
}


