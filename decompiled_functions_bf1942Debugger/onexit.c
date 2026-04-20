/*
 * Program: BF1942_r.exe
 * Function: __onexit
 * Entry: 00921f1d
 * Naming: semantic
 */


/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2003 Release */

void __onexit(_onexit_t param_1)

{
  if (DAT_00d3dcbc == -1) {
                    /* WARNING: Could not recover jumptable at 0x00921f26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    _onexit(param_1);
    return;
  }
  __dllonexit(param_1,&DAT_00d3dcbc,&DAT_00d3dcac);
  return;
}


