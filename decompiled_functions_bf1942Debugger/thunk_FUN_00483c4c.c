/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00483c4c
 * Entry: 0040b9ce
 * Naming: address-based
 */


undefined1 thunk_FUN_00483c4c(void)

{
  UINT UVar1;
  undefined1 uVar2;
  char acStack_10 [11];
  char cStack_5;
  
  uVar2 = 0;
  cStack_5 = 'C';
  do {
    sprintf(acStack_10,"%c:",(int)cStack_5);
    UVar1 = GetDriveTypeA(acStack_10);
    if (UVar1 == 5) {
      thunk_FUN_004835c4(&cStack_5);
      uVar2 = 1;
    }
    cStack_5 = cStack_5 + '\x01';
  } while (cStack_5 < '[');
  return uVar2;
}


