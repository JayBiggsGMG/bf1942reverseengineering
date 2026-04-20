/*
 * Program: BF1942_r.exe
 * Function: WSOCK32.DLL::ioctlsocket
 * Entry: 00922758
 * Naming: semantic
 */


int ioctlsocket(SOCKET s,long cmd,u_long *argp)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00922758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ioctlsocket(s,cmd,argp);
  return iVar1;
}


