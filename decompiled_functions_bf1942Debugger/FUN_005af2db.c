/*
 * Program: BF1942_r.exe
 * Function: FUN_005af2db
 * Entry: 005af2db
 * Naming: address-based
 */


void FUN_005af2db(void)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  uint uVar5;
  int *in_ECX;
  uint uVar6;
  undefined1 local_20 [16];
  float local_10;
  float local_c;
  float local_8;
  
  uVar6 = 0;
  if (DAT_00c4c484 != '\0') {
    if (in_ECX[0x58] == 0) {
      iVar2 = thunk_FUN_00494e6c(0x10);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_006a5178(100,1);
      }
      in_ECX[0x58] = iVar2;
    }
    FUN_005760c4(0);
    uVar3 = FUN_005ae60a();
    FUN_005af1b6(uVar3);
    iVar2 = FUN_005ae60a();
    if (iVar2 != 0) {
      do {
        pfVar4 = (float *)(**(code **)(*in_ECX + 0x34))();
        local_c = pfVar4[1];
        pfVar1 = (float *)(*(int *)(in_ECX[0x47] + 0x204) + uVar6 * 8);
        local_10 = *pfVar4 + *pfVar1;
        local_8 = pfVar4[2] + pfVar1[1];
        FUN_005636d2(&local_10);
        uVar6 = uVar6 + 1;
        uVar5 = FUN_005ae60a();
      } while (uVar6 < uVar5);
    }
    FUN_006a5440(local_20,0xffff00);
    FUN_0052b087();
  }
  return;
}


