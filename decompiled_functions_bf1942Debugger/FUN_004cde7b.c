/*
 * Program: BF1942_r.exe
 * Function: FUN_004cde7b
 * Entry: 004cde7b
 * Naming: address-based
 */


undefined4 FUN_004cde7b(int param_1,short param_2)

{
  ushort in_AX;
  DWORD DVar1;
  undefined4 *unaff_ESI;
  sockaddr local_14;
  
  local_14.sa_data[2] = -1;
  local_14.sa_data[3] = -1;
  local_14.sa_data[4] = -1;
  local_14.sa_data[5] = -1;
  local_14.sa_family = 2;
  for (; (int)(uint)in_AX <= param_1; in_AX = in_AX + param_2) {
    local_14.sa_data._0_2_ = htons(in_AX);
    sendto(unaff_ESI[0x22],"\\status\\",8,0,&local_14,0x10);
  }
  *unaff_ESI = 2;
  (*(code *)unaff_ESI[0x1e])(unaff_ESI[0x1f],0,0);
  DVar1 = GetTickCount();
  unaff_ESI[0x23] = DVar1;
  return 0;
}


