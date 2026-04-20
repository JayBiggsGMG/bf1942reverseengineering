/*
 * Program: BF1942_r.exe
 * Function: FUN_008ddb19
 * Entry: 008ddb19
 * Naming: address-based
 */


int FUN_008ddb19(uint *param_1)

{
  uint *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_108 [196];
  undefined1 local_44 [12];
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_20 [3];
  int local_14 [3];
  int local_8;
  
  puVar1 = param_1;
  FUN_008db2c8();
  param_1 = (uint *)0x0;
  local_38 = *puVar1;
  uStack_34 = puVar1[1];
  uStack_30 = puVar1[2];
  do {
    iVar4 = (int)param_1;
    FUN_0089f3f7(puVar1);
    cVar2 = FUN_0089f136(iVar4);
    if (cVar2 != '\0') {
      puVar3 = (undefined4 *)FUN_008a0d55(local_44,puVar1,param_1);
      local_2c = *puVar3;
      uStack_28 = puVar3[1];
      uStack_24 = puVar3[2];
      local_20[1] = 0;
      local_20[0] = *puVar1 & 0xffffffc0;
      local_20[2] = puVar1[2] & 0xffffffc0;
      local_14[1] = 0;
      local_14[0] = local_20[0] + 0x40;
      local_14[2] = local_20[2] + 0x40;
      FUN_008d2c0b(*(undefined4 *)(local_8 + 0x24),&local_38,&local_2c,local_20,local_14);
      cVar2 = FUN_008e0fa8(local_108);
      if (cVar2 != '\0') goto LAB_008ddbdf;
    }
    param_1 = (uint *)((int)param_1 + 1);
  } while ((int)param_1 < 4);
  param_1 = (uint *)0xffffffff;
LAB_008ddbdf:
  FUN_008a65e3();
  return (int)param_1;
}


