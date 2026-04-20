/*
 * Program: BF1942_r.exe
 * Function: FUN_004d240b
 * Entry: 004d240b
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004d240b(void)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  size_t sVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  int local_8;
  
  iVar7 = 0;
  if (DAT_00c24f18 == 0) {
    DAT_00c24f18 = strlen("--Qr4G823s23d---<<><><<<>--7d118e0536");
    _DAT_00c24f20 = DAT_00c24f18 + 0x2f;
    _DAT_00c24f1c = DAT_00c24f18 + 0x4c;
    DAT_00c24f24 = DAT_00c24f18 + 4;
  }
  iVar1 = FUN_004d0bc7();
  local_8 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_004d0bca();
      iVar6 = *piVar2;
      if (iVar6 == 0) {
        iVar7 = iVar7 + _DAT_00c24f20;
        sVar3 = strlen((char *)piVar2[1]);
LAB_004d24f4:
        iVar7 = iVar7 + sVar3 + piVar2[3];
      }
      else {
        if (iVar6 != 1) {
          if (iVar6 != 2) {
            return 0;
          }
          iVar7 = iVar7 + _DAT_00c24f1c;
          sVar3 = strlen((char *)piVar2[1]);
          sVar4 = strlen((char *)piVar2[4]);
          iVar7 = iVar7 + sVar3 + sVar4;
          sVar3 = strlen((char *)piVar2[5]);
          goto LAB_004d24f4;
        }
        iVar7 = iVar7 + _DAT_00c24f1c;
        sVar3 = strlen((char *)piVar2[1]);
        sVar4 = strlen((char *)piVar2[3]);
        sVar5 = strlen((char *)piVar2[4]);
        iVar6 = FUN_004d0bca();
        iVar7 = iVar7 + sVar3 + sVar4 + sVar5 + *(int *)(iVar6 + 0xc);
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar1);
  }
  return DAT_00c24f24 + iVar7;
}


