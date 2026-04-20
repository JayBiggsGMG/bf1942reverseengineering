/*
 * Program: BF1942_r.exe
 * Function: FUN_00891f45
 * Entry: 00891f45
 * Naming: address-based
 */


void FUN_00891f45(void)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  int in_ECX;
  float *pfVar8;
  float10 fVar9;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 *local_2c;
  int *local_24;
  undefined4 local_20;
  int *local_1c;
  undefined4 local_18;
  float local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  FUN_004daa00(0);
  puVar2 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = &PTR_LAB_00badab8;
  }
  local_18 = FUN_0088f1f5();
  piVar3 = (int *)(**(code **)(*DAT_00d35248 + 0xdc))(*(undefined4 *)(in_ECX + 0x214),1);
  (**(code **)(*piVar3 + 0x20))(local_34,local_18,0);
  local_8 = local_30;
  if (local_30 != local_2c) {
    do {
      piVar3 = (int *)FUN_007f13a4(*local_8);
      local_24 = piVar3;
      local_20 = (**(code **)(*(int *)piVar3[8] + 0x84))();
      iVar4 = (**(code **)(*piVar3 + 0x2c))();
      if (iVar4 == *(int *)(in_ECX + 0x214)) {
        local_c = in_ECX + 0x1dc;
        local_10 = in_ECX + 500;
      }
      else {
        local_c = in_ECX + 0x1ac;
        local_10 = in_ECX + 0x1c4;
      }
      do {
        local_1c = piVar3 + 9;
        if (local_1c == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = piVar3[0xc];
        }
        cVar1 = FUN_0082a66b();
        if (cVar1 != '\0') {
          fVar9 = (float10)(**(code **)(*piVar3 + 0x10))();
          local_14 = (float)fVar9;
          iVar5 = 0;
          do {
            pfVar7 = (float *)(iVar5 + *(int *)(iVar4 + 8));
            pfVar8 = (float *)(local_c + iVar5);
            iVar5 = iVar5 + 4;
            *pfVar8 = *pfVar7 * local_14 + *pfVar8;
          } while (iVar5 < 0x18);
          if (local_1c == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)*local_1c;
          }
          iVar4 = (**(code **)(*piVar3 + 0x3c))();
          pfVar7 = (float *)(local_10 + iVar4 * 4);
          *pfVar7 = local_14 + *pfVar7;
        }
        uVar6 = FUN_0082a5de(&local_20,*(undefined4 *)(in_ECX + 0x214));
        piVar3 = (int *)FUN_007f13a4(uVar6);
      } while (piVar3 != (int *)0x0);
      local_8 = local_8 + 1;
    } while (local_8 != local_2c);
  }
  iVar4 = 6;
  pfVar7 = (float *)(in_ECX + 500);
  do {
    pfVar7[-6] = pfVar7[-6] * 0.5;
    *pfVar7 = *pfVar7 * 0.5;
    iVar4 = iVar4 + -1;
    pfVar7[-0x12] = pfVar7[-0x12] * 0.5;
    pfVar7[-0xc] = pfVar7[-0xc] * 0.5;
    pfVar7 = pfVar7 + 1;
  } while (iVar4 != 0);
  thunk_FUN_00494f3a(local_18);
  FUN_004dd382();
  return;
}


