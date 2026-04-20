/*
 * Program: BF1942_r.exe
 * Function: FUN_006e6a2e
 * Entry: 006e6a2e
 * Naming: address-based
 */


void FUN_006e6a2e(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  WaitForSingleObject(*(HANDLE *)(in_ECX + 0x10),0xffffffff);
  local_14 = *(undefined4 *)(param_1 + 0x14);
  local_10 = *(undefined4 *)(param_2 + 0x24);
  local_18 = param_2 + 0x10;
  local_c = param_3;
  local_8 = param_4;
  FUN_006e68b0(&local_18);
  ReleaseMutex(*(HANDLE *)(in_ECX + 0x10));
  ReleaseSemaphore(*(HANDLE *)(in_ECX + 0x14),1,(LPLONG)0x0);
  return;
}


