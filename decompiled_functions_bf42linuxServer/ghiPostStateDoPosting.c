// Original: ghiPostStateDoPosting
// Cleaned: ghiPostStateDoPosting
// Address: 0x080F9A80


undefined4 ghiPostStateDoPosting(int *param_1,int param_2,char *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int in_ECX;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  char *__format;
  uint local_81c [515];
  
  if (param_1[1] != -1) goto LAB_080f9a9b;
  iVar3 = *(int *)(param_2 + 0xfc);
  param_1[1] = 0;
  if (*(int *)(iVar3 + 0xc) == 0) {
    if (param_3 == (char *)0x0) {
      pcVar4 = *(char **)(*param_1 + 4);
      __format = "&%s=";
    }
    else {
      param_3 = *(char **)(*param_1 + 4);
      __format = "%s=";
      in_ECX = 0;
      pcVar4 = param_3;
    }
LAB_080f9afc:
    sprintf((char *)local_81c,__format,pcVar4,in_ECX);
  }
  else {
    piVar1 = (int *)*param_1;
    iVar3 = *piVar1;
    if (iVar3 == 0) {
      in_ECX = piVar1[1];
      pcVar4 = "--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      if (param_3 == (char *)0x0) {
        pcVar4 = "\r\n--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      }
      __format = "%sContent-Disposition: form-data; name=\"%s\"\r\n\r\n";
      goto LAB_080f9afc;
    }
    if (iVar3 - 1U < 2) {
      if (iVar3 == 1) {
        iVar3 = piVar1[3];
        iVar5 = piVar1[4];
      }
      else {
        iVar3 = piVar1[4];
        iVar5 = piVar1[5];
      }
      pcVar4 = "--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      if (param_3 == (char *)0x0) {
        pcVar4 = "\r\n--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      }
      sprintf((char *)local_81c,
              "%sContent-Disposition: form-data; name=\"%s\"; filename=\"%s\"\r\nContent-Type: %s\r\n\r\n"
              ,pcVar4,piVar1[1],iVar3,iVar5);
    }
  }
  puVar7 = local_81c;
  do {
    puVar6 = puVar7;
    puVar7 = puVar6 + 1;
    uVar8 = *puVar6 + 0xfefefeff & (*puVar6 ^ 0xffffffff);
    uVar9 = uVar8 & 0x80808080;
  } while (uVar9 == 0);
  if ((uVar8 & 0x8080) == 0) {
    uVar9 = uVar9 >> 0x10;
    puVar7 = (uint *)((int)puVar6 + 6);
  }
  iVar3 = ghiTrySendThenBuffer
                    (param_2,local_81c,
                     (int)puVar7 + ((-3 - (uint)CARRY1((byte)uVar9,(byte)uVar9)) - (int)local_81c),
                     uVar9 & 0xffffff00);
  if (iVar3 == 0) {
    return 0;
  }
  if (iVar3 == 2) {
    return 2;
  }
LAB_080f9a9b:
  if (*(int *)*param_1 == 0) {
    uVar2 = ghiPostStringStateDoPosting(param_1,param_2,0,0);
  }
  else if (*(int *)*param_1 == 1) {
    uVar2 = ghiPostFileDiskStateDoPosting(param_1,param_2,0,0);
  }
  else {
    uVar2 = ghiPostFileMemoryStateDoPosting(param_1,param_2,param_3,param_3);
  }
  return uVar2;
}

