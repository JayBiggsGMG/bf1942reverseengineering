/*
 * Program: BF1942_r.exe
 * Function: WSOCK32.DLL::recvfrom
 * Entry: 009227b2
 * Naming: semantic
 */


int recvfrom(SOCKET s,char *buf,int len,int flags,sockaddr *from,int *fromlen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x009227b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = recvfrom(s,buf,len,flags,from,fromlen);
  return iVar1;
}


