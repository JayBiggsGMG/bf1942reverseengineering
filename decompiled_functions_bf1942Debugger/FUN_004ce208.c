/*
 * Program: BF1942_r.exe
 * Function: FUN_004ce208
 * Entry: 004ce208
 * Naming: address-based
 */


int FUN_004ce208(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  undefined4 *puVar4;
  char local_50 [64];
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(unaff_ESI + 0x5b4);
  if (iVar1 == 0) {
    iVar1 = FUN_004ce1e1();
    if (iVar1 != -1) {
      if (iVar1 < 0xc) {
        return -1;
      }
      strncpy(local_50,(char *)(in_EAX + 0xc),iVar1 - 0xc);
      local_50[iVar1 + -0xd] = '\0';
      iVar3 = atoi(local_50);
      if (0x14 < iVar3) {
        DAT_00c23d88 = iVar3;
        return -1;
      }
      DAT_00c23d88 = iVar3;
      *(undefined4 *)(unaff_ESI + 0x5b4) = 1;
      if (0 < iVar3) {
        puVar4 = &DAT_00c23d38;
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
      }
      goto LAB_004ce371;
    }
  }
  else if (iVar1 == 1) {
    iVar1 = FUN_004ce1e1();
    if (iVar1 != -1) {
      strncpy(local_50,(char *)(in_EAX + 1),iVar1 - 2);
      local_50[iVar1 + -2] = '\0';
      local_c = FUN_004c77ad();
      FUN_004c75f5();
      iVar3 = 0;
      if (DAT_00c23d88 < 1) {
        return -1;
      }
      while ((&DAT_00c23d38)[iVar3] != 0) {
        iVar3 = iVar3 + 1;
        if (DAT_00c23d88 <= iVar3) {
          return -1;
        }
      }
      iVar2 = DAT_00c23d88 + -1;
      (&DAT_00c23d38)[iVar3] = local_c;
      if (iVar3 == iVar2) {
        *(undefined4 *)(unaff_ESI + 0x5b4) = 2;
      }
      goto LAB_004ce371;
    }
  }
  else {
    if (iVar1 != 2) {
      return -1;
    }
    local_10 = FUN_004ce1e1();
    if (local_10 != -1) {
      local_8 = FUN_004c1e3d(in_EAX,*(undefined4 *)(unaff_ESI + 0x90));
      FUN_004d0f3c();
      iVar1 = local_10;
      *(undefined1 *)(local_10 + -1 + in_EAX) = 0x5c;
      (**(code **)(unaff_ESI + 0x78))(*(undefined4 *)(unaff_ESI + 0x7c),local_8);
LAB_004ce371:
      return iVar1 + -1;
    }
  }
  return 0;
}


