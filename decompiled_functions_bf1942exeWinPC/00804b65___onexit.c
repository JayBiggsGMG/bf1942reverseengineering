// Function: __onexit
// Address: 00804b65


/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2003 Release */

void __onexit(_onexit_t param_1)

{
  if (DAT_00a92988 == -1) {
                    /* WARNING: Could not recover jumptable at 0x00804b6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    _onexit(param_1);
    return;
  }
  __dllonexit(param_1,&DAT_00a92988,&DAT_00a92984);
  return;
}


