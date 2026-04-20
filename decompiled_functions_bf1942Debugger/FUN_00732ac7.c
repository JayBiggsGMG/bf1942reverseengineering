/*
 * Program: BF1942_r.exe
 * Function: FUN_00732ac7
 * Entry: 00732ac7
 * Naming: address-based
 */


int FUN_00732ac7(char *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int local_8;
  
  local_8 = 0x10;
  iVar1 = recvfrom(*(SOCKET *)(in_ECX + 4),param_1,param_2,0,(sockaddr *)(in_ECX + 0x1a),&local_8);
  if (iVar1 == -1) {
    FUN_00732763();
    iVar1 = 0;
  }
  return iVar1;
}


