/*
 * Program: Battlefield 1942
 * Function: ___msl_InitializeMainThreadData
 * Entry: 0079e118
 * Naming: semantic
 */


undefined8 ___msl_InitializeMainThreadData(void)

{
  int iVar2;
  undefined8 uVar1;
  
  iVar2 = FUN_0079df34();
  if ((iVar2 == 0) || (iVar2 = FUN_0079df88(), iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


