/*
 * Program: BF1942_r.exe
 * Function: FUN_005ae3bc
 * Entry: 005ae3bc
 * Naming: address-based
 */


void FUN_005ae3bc(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  int *local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_1c = in_ECX;
  if (DAT_00c4c470 == 0) {
    iVar2 = thunk_FUN_00494e6c(0x10);
    if (iVar2 == 0) {
      DAT_00c4c470 = 0;
    }
    else {
      DAT_00c4c470 = FUN_006a26df(0x14,0);
    }
  }
  if (DAT_00c4c478 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)*DAT_00c4c478;
  }
  local_20 = DAT_00c4c478;
  if (puVar4 != DAT_00c4c478) {
    do {
      local_10 = 0;
      local_14 = puVar4;
      while (piVar3 = (int *)(**(code **)(*(int *)puVar4[2] + 0xc))(local_10), piVar3 != (int *)0x0)
      {
        local_c = 0;
        while (local_18 = (int *)(**(code **)(*piVar3 + 0x34))(local_c), local_18 != (int *)0x0) {
          local_8 = 0;
          while( true ) {
            local_2c = 0;
            local_28 = 0;
            local_24 = 0;
            cVar1 = (**(code **)(*local_18 + 0x34))(local_8,&local_2c);
            if (cVar1 == '\0') break;
            FUN_006a2801(*local_1c,local_1c[1],local_1c[2],local_2c,local_28,local_24,0x3e99999a,
                         0xffffff);
            local_8 = local_8 + 1;
            puVar4 = local_14;
          }
          local_c = local_c + 1;
        }
        local_10 = local_10 + 1;
      }
      puVar4 = (undefined4 *)*puVar4;
    } while (puVar4 != local_20);
  }
  return;
}


