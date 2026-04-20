/*
 * Program: BF1942_r.exe
 * Function: WSOCK32.DLL::bind
 * Entry: 009227be
 * Naming: semantic
 */


int bind(SOCKET s,sockaddr *addr,int namelen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x009227be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = bind(s,addr,namelen);
  return iVar1;
}


