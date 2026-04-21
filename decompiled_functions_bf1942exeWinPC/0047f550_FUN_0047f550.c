// Function: FUN_0047f550
// Address: 0047f550


undefined4 FUN_0047f550(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  undefined4 *unaff_EDI;
  char local_140 [256];
  undefined1 local_40 [64];
  
  iVar2 = recv(unaff_EDI[0x22],local_140,0xff,0);
  if (iVar2 == -1) {
    return 3;
  }
  local_140[iVar2] = '\0';
  pcVar3 = strstr(local_140,"\\secure\\");
  if (pcVar3 == (char *)0x0) {
    return 5;
  }
  pbVar4 = (byte *)(pcVar3 + 8);
  FUN_004829c0(pbVar4,6);
  *pbVar4 = *pbVar4 ^ *(byte *)(unaff_EDI + 0xb);
  pcVar3[9] = pcVar3[9] ^ *(byte *)((int)unaff_EDI + 0x2d);
  pcVar3[10] = pcVar3[10] ^ *(byte *)((int)unaff_EDI + 0x2e);
  pcVar3[0xb] = pcVar3[0xb] ^ *(byte *)((int)unaff_EDI + 0x2f);
  pcVar3[0xc] = pcVar3[0xc] ^ *(byte *)(unaff_EDI + 0xc);
  pcVar3[0xd] = pcVar3[0xd] ^ *(byte *)((int)unaff_EDI + 0x31);
  FUN_004828e0(local_40);
  sprintf(local_140,
          "\\gamename\\%s\\gamever\\%d\\location\\0\\validate\\%s\\enctype\\2\\final\\\\queryid\\1.1\\"
          ,unaff_EDI + 0x13,DAT_00957df0,local_40);
  pcVar3 = local_140;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = send(unaff_EDI[0x22],local_140,(int)pcVar3 - (int)(local_140 + 1),0);
  if ((iVar2 != -1) && (iVar2 != 0)) {
    if (unaff_EDI[0x24] == 6) {
      pcVar3 = "groups";
      unaff_EDI[0x16d] = 0;
    }
    else if (unaff_EDI[0x24] == 7) {
      pcVar3 = "info2";
      unaff_EDI[0x16d] = 0;
    }
    else {
      pcVar3 = (char *)&PTR_LAB_008d7be8;
    }
    if (param_1 == 0) {
      sprintf(local_140,"\\list\\%s\\gamename\\%s\\final\\",pcVar3,unaff_EDI + 3);
    }
    else {
      sprintf(local_140,"\\list\\%s\\gamename\\%s\\where\\%s\\final\\",pcVar3,unaff_EDI + 3,param_1)
      ;
    }
    pcVar3 = local_140;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    iVar2 = send(unaff_EDI[0x22],local_140,(int)pcVar3 - (int)(local_140 + 1),0);
    if ((iVar2 != -1) && (iVar2 != 0)) {
      *unaff_EDI = 1;
      (*(code *)unaff_EDI[0x1e])(unaff_EDI[0x1f],0,0);
      return 0;
    }
  }
  return 3;
}


