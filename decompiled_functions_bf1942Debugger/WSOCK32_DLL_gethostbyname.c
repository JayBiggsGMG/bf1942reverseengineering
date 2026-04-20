/*
 * Program: BF1942_r.exe
 * Function: WSOCK32.DLL::gethostbyname
 * Entry: 0092277c
 * Naming: semantic
 */


hostent * gethostbyname(char *name)

{
  hostent *phVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0092277c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  phVar1 = gethostbyname(name);
  return phVar1;
}


