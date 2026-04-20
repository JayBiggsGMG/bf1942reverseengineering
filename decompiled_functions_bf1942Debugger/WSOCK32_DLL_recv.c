/*
 * Program: BF1942_r.exe
 * Function: WSOCK32.DLL::recv
 * Entry: 009227a0
 * Naming: semantic
 */


int recv(SOCKET s,char *buf,int len,int flags)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x009227a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = recv(s,buf,len,flags);
  return iVar1;
}


