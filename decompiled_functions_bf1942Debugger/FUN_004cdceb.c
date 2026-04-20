/*
 * Program: BF1942_r.exe
 * Function: FUN_004cdceb
 * Entry: 004cdceb
 * Naming: address-based
 */


undefined4 FUN_004cdceb(int param_1)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 *unaff_ESI;
  undefined1 local_144 [64];
  char local_104 [256];
  
  iVar1 = recv(unaff_ESI[0x22],local_104,0xff,0);
  if (iVar1 == -1) {
    return 3;
  }
  local_104[iVar1] = '\0';
  pcVar2 = strstr(local_104,"\\secure\\");
  if (pcVar2 == (char *)0x0) {
    return 5;
  }
  sVar3 = strlen("\\secure\\");
  pcVar2 = pcVar2 + sVar3;
  FUN_004d2eb0(pcVar2,6);
  iVar1 = 0;
  do {
    pcVar2[iVar1] = pcVar2[iVar1] ^ *(byte *)((int)unaff_ESI + iVar1 + 0x2c);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  FUN_004d2df3(local_144);
  sprintf(local_104,
          "\\gamename\\%s\\gamever\\%d\\location\\0\\validate\\%s\\enctype\\2\\final\\\\queryid\\1.1\\"
          ,unaff_ESI + 0x13,DAT_00bfc3d0,local_144);
  iVar1 = 0;
  sVar3 = strlen(local_104);
  iVar1 = send(unaff_ESI[0x22],local_104,sVar3,iVar1);
  if (iVar1 == -1) {
    return 3;
  }
  if (iVar1 == 0) {
    return 3;
  }
  if (unaff_ESI[0x24] == 6) {
    pcVar2 = "groups";
  }
  else {
    if (unaff_ESI[0x24] != 7) {
      pcVar2 = "cmp";
      goto LAB_004cde02;
    }
    pcVar2 = "info2";
  }
  unaff_ESI[0x16d] = 0;
LAB_004cde02:
  if (param_1 == 0) {
    sprintf(local_104,"\\list\\%s\\gamename\\%s\\final\\",pcVar2,unaff_ESI + 3);
  }
  else {
    sprintf(local_104,"\\list\\%s\\gamename\\%s\\where\\%s\\final\\",pcVar2,unaff_ESI + 3,param_1);
  }
  iVar1 = 0;
  sVar3 = strlen(local_104);
  iVar1 = send(unaff_ESI[0x22],local_104,sVar3,iVar1);
  if ((iVar1 != -1) && (iVar1 != 0)) {
    *unaff_ESI = 1;
    (*(code *)unaff_ESI[0x1e])(unaff_ESI[0x1f],0,0);
    return 0;
  }
  return 3;
}


