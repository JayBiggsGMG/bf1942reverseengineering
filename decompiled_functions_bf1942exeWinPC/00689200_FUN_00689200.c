// Function: FUN_00689200
// Address: 00689200


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00689200(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined1 local_30 [4];
  float *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined1 local_10 [4];
  int local_c;
  
  if (param_3 < param_1[1] + -1) {
    FUN_00688f70(local_10,param_3,param_4,param_5);
    local_2c = (float *)0x0;
    local_28 = 0;
    local_24 = 0;
    FUN_004afba0(2,0);
    pfVar3 = local_2c;
    *local_2c = (float)param_3;
    local_2c[1] = 1.0;
    FUN_00688470(local_20,local_30);
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    FUN_00544460(local_20);
    if (local_1c != 0) {
      FUN_0045bb60(local_1c);
    }
    FUN_0045bb60(pfVar3);
  }
  else {
    iVar2 = param_1[1];
    iVar1 = (**(code **)(*param_1 + 0x1c))();
    if (param_3 < iVar1 + (1 - iVar2)) {
      FUN_00688f70(local_20,iVar2 + -1,(iVar2 - param_3) + -1 + param_4,param_5);
      local_2c = (float *)0x0;
      local_28 = 0;
      local_24 = 0;
      FUN_004afba0(2,0);
      pfVar3 = local_2c;
      *local_2c = (float)(iVar2 + -1);
      local_2c[1] = 1.0;
      FUN_00688470(local_10,local_30);
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x1c))();
      iVar1 = (iVar2 - param_3) + -1;
      iVar2 = (**(code **)(*param_1 + 0x1c))();
      FUN_00688f70(local_20,iVar1,iVar2 + -1 + (param_1[1] - param_4),param_5);
      local_2c = (float *)0x0;
      local_28 = 0;
      local_24 = 0;
      FUN_004afba0(2,0);
      pfVar3 = local_2c;
      *local_2c = (float)iVar1 + _DAT_008c53c8;
      local_2c[1] = -1.0;
      FUN_00688470(local_10,local_30);
    }
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    FUN_00544460(local_10);
    if (local_c != 0) {
      FUN_0045bb60(local_c);
    }
    FUN_0045bb60(pfVar3);
    local_c = local_1c;
  }
  if (local_c != 0) {
    FUN_0045bb60(local_c);
  }
  return param_2;
}


