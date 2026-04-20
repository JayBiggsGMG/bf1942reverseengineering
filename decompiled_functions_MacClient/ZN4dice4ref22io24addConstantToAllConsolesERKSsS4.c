/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io24addConstantToAllConsolesERKSsS4_
 * Entry: 00291098
 * Naming: semantic
 */


undefined8 __ZN4dice4ref22io24addConstantToAllConsolesERKSsS4_(byte *param_1,undefined8 param_2)

{
  byte *pbVar2;
  int iVar3;
  undefined8 uVar1;
  char cVar4;
  
  if (((ulonglong)*param_1 << 0x20) >> 0x27 == 0) {
    pbVar2 = param_1 + 1;
  }
  else {
    pbVar2 = *(byte **)(param_1 + 8);
  }
  iVar3 = _strnicmp(pbVar2,"c_",2);
  if (iVar3 == 0) {
    cVar4 = (**(code **)(*dice::ref2::io::mainConsole + 0x3c))
                      (dice::ref2::io::mainConsole,param_1,param_2);
    uVar1 = 0;
    if ((cVar4 != '\0') &&
       (cVar4 = (**(code **)(*dice::ref2::io::remoteConsole + 0x3c))
                          (dice::ref2::io::remoteConsole,param_1,param_2), cVar4 != '\0')) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


