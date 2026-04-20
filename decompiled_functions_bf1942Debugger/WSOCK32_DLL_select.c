/*
 * Program: BF1942_r.exe
 * Function: WSOCK32.DLL::select
 * Entry: 0092278e
 * Naming: semantic
 */


int select(int nfds,fd_set *readfds,fd_set *writefds,fd_set *exceptfds,timeval *timeout)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0092278e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = select(nfds,readfds,writefds,exceptfds,timeout);
  return iVar1;
}


