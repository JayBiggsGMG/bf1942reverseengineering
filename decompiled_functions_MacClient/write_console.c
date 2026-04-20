/*
 * Program: Battlefield 1942
 * Function: ___write_console
 * Entry: 00793de4
 * Naming: semantic
 */


undefined8 ___write_console(int param_1,undefined8 param_2,int *param_3)

{
  int iVar2;
  undefined8 uVar1;
  
  iVar2 = FUN_00793c28();
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    if (param_1 == 2) {
      iVar2 = _WriteCharsToErrorConsole(param_2,*param_3);
      *param_3 = iVar2;
    }
    else {
      iVar2 = _WriteCharsToConsole(param_2,*param_3);
      *param_3 = iVar2;
    }
    if (*param_3 == -1) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


