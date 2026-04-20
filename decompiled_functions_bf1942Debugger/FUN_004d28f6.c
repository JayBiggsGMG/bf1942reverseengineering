/*
 * Program: BF1942_r.exe
 * Function: FUN_004d28f6
 * Entry: 004d28f6
 * Naming: address-based
 */


int FUN_004d28f6(int param_1)

{
  int *piVar1;
  int in_EAX;
  size_t sVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  char *pcVar5;
  char local_804 [2048];
  
  if (in_ECX[1] != -1) goto LAB_004d29e4;
  in_ECX[1] = 0;
  piVar1 = (int *)*in_ECX;
  if (*(int *)(*(int *)(in_EAX + 0xfc) + 0xc) == 0) {
    if (param_1 == 0) {
      pcVar5 = "&%s=";
    }
    else {
      pcVar5 = "%s=";
    }
    sprintf(local_804,pcVar5,piVar1[1]);
  }
  else {
    iVar3 = *piVar1;
    if (iVar3 == 0) {
      pcVar5 = "--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      if (param_1 == 0) {
        pcVar5 = "\r\n--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      }
      sprintf(local_804,"%sContent-Disposition: form-data; name=\"%s\"\r\n\r\n",pcVar5,piVar1[1]);
    }
    else {
      if (iVar3 == 1) {
        iVar3 = piVar1[3];
        iVar4 = piVar1[4];
      }
      else {
        if (iVar3 != 2) goto LAB_004d29c0;
        iVar3 = piVar1[4];
        iVar4 = piVar1[5];
      }
      pcVar5 = "--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      if (param_1 == 0) {
        pcVar5 = "\r\n--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      }
      sprintf(local_804,
              "%sContent-Disposition: form-data; name=\"%s\"; filename=\"%s\"\r\nContent-Type: %s\r\n\r\n"
              ,pcVar5,piVar1[1],iVar3,iVar4);
    }
  }
LAB_004d29c0:
  sVar2 = strlen(local_804);
  iVar3 = FUN_004d208e(sVar2);
  if (iVar3 == 0) {
    return 0;
  }
  if (iVar3 == 2) {
    return 2;
  }
LAB_004d29e4:
  iVar3 = *(int *)*in_ECX;
  if (iVar3 == 0) {
    iVar3 = FUN_004d2786();
    return iVar3;
  }
  if (iVar3 == 1) {
    iVar3 = FUN_004d284b();
    return iVar3;
  }
  iVar3 = ((int *)*in_ECX)[3];
  if (iVar3 == 0) {
    return 1;
  }
  iVar3 = iVar3 - in_ECX[1];
  iVar4 = FUN_004d203e(iVar3);
  if (iVar4 == -1) {
    return 0;
  }
  in_ECX[1] = in_ECX[1] + iVar4;
  return (iVar4 != iVar3) + 1;
}


