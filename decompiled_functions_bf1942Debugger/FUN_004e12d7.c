/*
 * Program: BF1942_r.exe
 * Function: FUN_004e12d7
 * Entry: 004e12d7
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e12d7(float param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined **local_30 [2];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c [3];
  int local_10;
  uint local_c;
  undefined1 local_5;
  
  if (in_ECX[0x76] != 0) {
    _DAT_00c25574 = _DAT_00c25574 - param_1;
    if (_DAT_00c25574 < 0.0 != (_DAT_00c25574 == 0.0)) {
      uVar4 = FUN_00921ea8();
      local_24 = (**(code **)(*in_ECX + 0x118))();
      local_28 = 0;
      local_30[0] = &PTR_LAB_00b33fec;
      local_20 = uVar4;
      (**(code **)(*in_ECX + 0x158))(local_30,1);
      _DAT_00c25574 = 10.0;
      FUN_004dc2eb();
    }
    local_10 = *(int *)in_ECX[0x54];
    if ((int *)local_10 != (int *)in_ECX[0x54]) {
      do {
        iVar2 = local_10;
        iVar1 = *(int *)(local_10 + 0x10);
        local_c = (uint)*(byte *)(local_10 + 0xc);
        *(float *)(iVar1 + 0x14) = *(float *)(iVar1 + 0x14) - param_1;
        *(float *)(iVar1 + 0x18) = *(float *)(iVar1 + 0x18) - param_1;
        cVar3 = (**(code **)(*(int *)in_ECX[0x76] + 0x8c))(local_c,local_1c + 2);
        if (cVar3 != '\0') {
          *(uint *)(iVar1 + 0x148) = local_1c[2];
        }
        while (cVar3 = (**(code **)(*(int *)in_ECX[0x76] + 100))(local_c,&local_5), cVar3 != '\0') {
          cVar3 = FUN_004f6d10(&local_5);
          if (cVar3 == '\0') {
            local_1c[0] = (uint)*(byte *)(iVar2 + 0xc);
            local_1c[1] = 0x1c;
            FUN_004e111b(local_1c);
          }
        }
        FUN_004daf0a();
      } while (local_10 != in_ECX[0x54]);
    }
  }
  return;
}


