// Function: FUN_00482370
// Address: 00482370


void __fastcall FUN_00482370(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int in_EAX;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char local_800 [2048];
  
  if (param_2[1] != -1) goto LAB_00482482;
  param_2[1] = 0;
  if (*(int *)(*(int *)(param_1 + 0xfc) + 0xc) == 0) {
    if (in_EAX == 0) {
      sprintf(local_800,"&%s=",*(undefined4 *)(*param_2 + 4));
    }
    else {
      sprintf(local_800,"%s=",*(undefined4 *)(*param_2 + 4));
    }
  }
  else {
    piVar2 = (int *)*param_2;
    iVar4 = *piVar2;
    if (iVar4 == 0) {
      pcVar3 = "--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      if (in_EAX == 0) {
        pcVar3 = "\r\n--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      }
      sprintf(local_800,"%sContent-Disposition: form-data; name=\"%s\"\r\n\r\n",pcVar3,piVar2[1]);
    }
    else {
      if (iVar4 == 1) {
        iVar4 = piVar2[3];
        iVar5 = piVar2[4];
      }
      else {
        if (iVar4 != 2) goto LAB_00482445;
        iVar4 = piVar2[4];
        iVar5 = piVar2[5];
      }
      pcVar3 = "--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      if (in_EAX == 0) {
        pcVar3 = "\r\n--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      }
      sprintf(local_800,
              "%sContent-Disposition: form-data; name=\"%s\"; filename=\"%s\"\r\nContent-Type: %s\r\n\r\n"
              ,pcVar3,piVar2[1],iVar4,iVar5);
    }
  }
LAB_00482445:
  pcVar3 = local_800;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar4 = FUN_00482050((int)pcVar3 - (int)(local_800 + 1));
  if (iVar4 == 0) {
    return;
  }
  if (iVar4 == 2) {
    return;
  }
LAB_00482482:
  if (*(int *)*param_2 == 0) {
    FUN_004821a0();
    return;
  }
  if (*(int *)*param_2 != 1) {
    FUN_00482330(param_1);
    return;
  }
  FUN_004822a0();
  return;
}


