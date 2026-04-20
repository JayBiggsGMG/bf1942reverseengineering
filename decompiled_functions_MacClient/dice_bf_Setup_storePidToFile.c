/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::storePidToFile
 * Entry: 005cf6dc
 * Naming: semantic
 */


/* dice::bf::Setup::storePidToFile(__bool8) */

undefined8 __thiscall dice::bf::Setup::storePidToFile(undefined8 param_1,char param_2)

{
  FILE *pFVar3;
  undefined8 uVar1;
  undefined8 uVar2;
  
  pFVar3 = _fopen("BF1942.pid","w");
  if (pFVar3 == (FILE *)0x0) {
    uVar2 = 0;
  }
  else {
    if (param_2 == '\0') {
      uVar2 = _GetCurrentThreadId();
      uVar1 = _GetCurrentProcessId();
      _fprintf(pFVar3,"%d\n%d",uVar1,uVar2);
    }
    else {
      _fprintf(pFVar3,"-1");
    }
    _fclose(pFVar3);
    uVar2 = 1;
  }
  return uVar2;
}


