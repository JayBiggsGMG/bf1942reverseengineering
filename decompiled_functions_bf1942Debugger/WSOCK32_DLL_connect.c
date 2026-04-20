/*
 * Program: BF1942_r.exe
 * Function: WSOCK32.DLL::connect
 * Entry: 0092276a
 * Naming: semantic
 */


int connect(SOCKET s,sockaddr *name,int namelen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0092276a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = connect(s,name,namelen);
  return iVar1;
}


