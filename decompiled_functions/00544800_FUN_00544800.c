// Function: FUN_00544800
// Address: 00544800


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00544800(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint local_8;
  undefined4 uStack_4;
  
  FUN_00537010(param_2);
  param_1[0x47] = param_2;
  *param_1 = &PTR_LAB_008f7968;
  param_1[0x1b] = &PTR_LAB_008f7954;
  param_1[0x48] = *(undefined4 *)(param_2 + 0x1e8);
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  FUN_00544460(param_1[0x47] + 0x200);
  if (param_1[0x4a] == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)(param_1[0x4b] - param_1[0x4a]) >> 2;
  }
  FUN_004afba0(iVar5,0);
  iVar5 = 0;
  if (param_1[0x4a] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(param_1[0x4b] - param_1[0x4a]) >> 2;
  }
  FUN_004afba0(iVar2,0);
  for (uVar6 = 0;
      (param_1[0x4a] != 0 && (uVar6 < (uint)((int)(param_1[0x4b] - param_1[0x4a]) >> 2)));
      uVar6 = uVar6 + 1) {
    *(undefined4 *)(param_1[0x52] + uVar6 * 4) = 0;
  }
  iVar2 = param_1[0x47];
  uVar3 = FUN_00804af0();
  param_1[0x55] = uVar3;
  FUN_00544460(iVar2 + 0x274);
  local_8 = 0;
  do {
    while( true ) {
      if ((param_1[0x57] == 0) || ((uint)((int)(param_1[0x58] - param_1[0x57]) >> 2) <= local_8)) {
        if (*(float *)(param_2 + 0x250) == _DAT_008c41ac) {
          *(undefined1 *)((int)param_1 + 0x17e) = 0;
        }
        else {
          *(undefined1 *)((int)param_1 + 0x17e) = 1;
        }
        if ((param_1[0x57] == 0) || ((int)(param_1[0x58] - param_1[0x57]) >> 2 == 0)) {
          *(undefined1 *)(param_1 + 0x5f) = 0;
        }
        else {
          *(undefined1 *)(param_1 + 0x5f) = 1;
        }
        iVar5 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
        if (iVar5 != 0) {
          iVar5 = rand();
          iVar2 = FUN_00804af0();
          param_1[0x60] = (float)(iVar5 % iVar2) / DAT_00957640;
          FUN_004a16b0(0x1000,2);
        }
        return param_1;
      }
      piVar4 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(*(int *)(param_1[0x47] + 0x268) + iVar5);
      if (piVar4 != (int *)0x0) break;
      iVar2 = param_1[0x5b];
      uStack_4 = 0xffffffff;
      if ((iVar2 == 0) || ((uint)(param_1[0x5d] - iVar2 >> 2) <= (uint)(param_1[0x5c] - iVar2 >> 2))
         ) {
LAB_00544a29:
        FUN_0056dcd0(param_1[0x5c],1,&uStack_4);
        local_8 = local_8 + 1;
        iVar5 = iVar5 + 0x1c;
      }
      else {
        puVar1 = (undefined4 *)param_1[0x5c];
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0xffffffff;
        }
        local_8 = local_8 + 1;
        param_1[0x5c] = puVar1 + 1;
        iVar5 = iVar5 + 0x1c;
      }
    }
    uStack_4 = (**(code **)(*piVar4 + 0x1c))();
    iVar2 = param_1[0x5b];
    if ((iVar2 == 0) || ((uint)(param_1[0x5d] - iVar2 >> 2) <= (uint)(param_1[0x5c] - iVar2 >> 2)))
    goto LAB_00544a29;
    puVar1 = (undefined4 *)param_1[0x5c];
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uStack_4;
    }
    param_1[0x5c] = puVar1 + 1;
    local_8 = local_8 + 1;
    iVar5 = iVar5 + 0x1c;
  } while( true );
}


