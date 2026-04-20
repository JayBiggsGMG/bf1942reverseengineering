/*
 * Program: BF1942_r.exe
 * Function: FUN_006fe563
 * Entry: 006fe563
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x006fe62c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006fe563(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int in_ECX;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  undefined4 local_10;
  
  *param_4 = 0;
  param_4[1] = 0;
  if (param_3 < *(uint *)(in_ECX + 0x24)) {
    bVar4 = (byte)param_3;
    if (param_2 == *(int *)(in_ECX + 0x14)) {
      uVar3 = FUN_006fe412(param_3);
      *param_4 = uVar3;
      iVar2 = FUN_006ca241();
      param_4[1] = ((uint)(iVar2 * *(int *)(in_ECX + 0x1c)) >> 3) >> (bVar4 & 0x1f);
    }
    else {
      cVar1 = FUN_006fe519(0x7c83c);
      if ((cVar1 != '\0') &&
         (cVar1 = (**(code **)(_DAT_00000000 + 0x10))(*(undefined4 *)(in_ECX + 0x14),param_2),
         cVar1 != '\0')) {
        local_2c = *(uint *)(in_ECX + 0x1c) >> (bVar4 & 0x1f);
        local_28 = *(uint *)(in_ECX + 0x20) >> (bVar4 & 0x1f);
        local_24 = *(undefined4 *)(in_ECX + 0x14);
        iVar2 = FUN_006ca241();
        local_20 = ((uint)(iVar2 * *(int *)(in_ECX + 0x1c)) >> 3) >> (bVar4 & 0x1f);
        local_1c = FUN_006fe412(param_3);
        local_18 = param_2;
        local_14 = local_20;
        uVar3 = FUN_006fe3f2(param_3);
        local_10 = thunk_FUN_00494ed3(uVar3);
        cVar1 = (**(code **)(_DAT_00000000 + 0xc))(&local_2c);
        if (cVar1 == '\0') {
          thunk_FUN_00494f9e(local_10);
        }
      }
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


