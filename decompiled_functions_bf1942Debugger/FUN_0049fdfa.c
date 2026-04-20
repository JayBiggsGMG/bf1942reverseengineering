/*
 * Program: BF1942_r.exe
 * Function: FUN_0049fdfa
 * Entry: 0049fdfa
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0049fe88) */

undefined4 FUN_0049fdfa(void)

{
  char cVar1;
  
  cVar1 = thunk_FUN_0049d343(0x7c838);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_00c549c8 + 0x38))(0);
  }
  cVar1 = thunk_FUN_0049d343(0x7c837);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_00c549c8 + 0x38))(0);
  }
  cVar1 = thunk_FUN_0049d343(0x7c834);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_00c549c8 + 0x38))(0);
  }
  cVar1 = thunk_FUN_0049d343(0x7c835);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_00c549c8 + 0x38))(0);
  }
  return 1;
}


