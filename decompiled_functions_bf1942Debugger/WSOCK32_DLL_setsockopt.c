/*
 * Program: BF1942_r.exe
 * Function: WSOCK32.DLL::setsockopt
 * Entry: 0092275e
 * Naming: semantic
 */


int setsockopt(SOCKET s,int level,int optname,char *optval,int optlen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0092275e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = setsockopt(s,level,optname,optval,optlen);
  return iVar1;
}


