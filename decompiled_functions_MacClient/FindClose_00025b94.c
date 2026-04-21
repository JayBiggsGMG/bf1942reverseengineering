/*
 * Program: Battlefield 1942
 * Function: _FindClose
 * Entry: 00025b94
 * Naming: semantic
 */


undefined8 _FindClose(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  
  if (param_1 == -1) {
    _SetLastError(6);
    uVar1 = 0;
  }
  else {
    iVar2 = __findclose();
    if (iVar2 == -1) {
      _SetLastError(6);
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


