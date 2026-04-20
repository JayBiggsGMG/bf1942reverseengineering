/*
 * Program: BF1942_r.exe
 * Function: WSOCK32.DLL::socket
 * Entry: 00922770
 * Naming: semantic
 */


SOCKET socket(int af,int type,int protocol)

{
  SOCKET SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00922770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = socket(af,type,protocol);
  return SVar1;
}


