/*
 * Program: BF1942_r.exe
 * Function: WSOCK32.DLL::sendto
 * Entry: 009227a6
 * Naming: semantic
 */


int sendto(SOCKET s,char *buf,int len,int flags,sockaddr *to,int tolen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x009227a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = sendto(s,buf,len,flags,to,tolen);
  return iVar1;
}


