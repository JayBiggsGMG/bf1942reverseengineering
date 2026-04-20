/*
 * Program: BF1942_r.exe
 * Function: WSOCK32.DLL::getsockname
 * Entry: 009227b8
 * Naming: semantic
 */


int getsockname(SOCKET s,sockaddr *name,int *namelen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x009227b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = getsockname(s,name,namelen);
  return iVar1;
}


