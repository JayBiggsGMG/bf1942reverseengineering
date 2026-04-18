// Function: FUN_0047f750
// Address: 0047f750


undefined4 FUN_0047f750(short param_1)

{
  ushort in_AX;
  DWORD DVar1;
  int unaff_EBX;
  undefined4 *unaff_EDI;
  sockaddr local_10;
  
  local_10.sa_family = 2;
  local_10.sa_data[2] = -1;
  local_10.sa_data[3] = -1;
  local_10.sa_data[4] = -1;
  local_10.sa_data[5] = -1;
  for (; (int)(uint)in_AX <= unaff_EBX; in_AX = in_AX + param_1) {
    local_10.sa_data._0_2_ = htons(in_AX);
    sendto(unaff_EDI[0x22],"\\status\\",8,0,&local_10,0x10);
  }
  *unaff_EDI = 2;
  (*(code *)unaff_EDI[0x1e])(unaff_EDI[0x1f],0,0);
  DVar1 = GetTickCount();
  unaff_EDI[0x23] = DVar1;
  return 0;
}


