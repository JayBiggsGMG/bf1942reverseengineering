/*
 * Program: BF1942_r.exe
 * Function: WSOCK32.DLL::send
 * Entry: 00922794
 * Naming: semantic
 */


int send(SOCKET s,char *buf,int len,int flags)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00922794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = send(s,buf,len,flags);
  return iVar1;
}


