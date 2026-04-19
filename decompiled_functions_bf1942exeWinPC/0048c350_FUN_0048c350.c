// Function: FUN_0048c350
// Address: 0048c350


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0048c350(int *param_1,float param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uStack_38;
  int local_34;
  uint local_30;
  int iStack_2c;
  undefined1 local_28 [4];
  uint uStack_24;
  undefined4 uStack_20;
  undefined **appuStack_1c [2];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_1[0x76] != 0) {
    _DAT_0097a720 = _DAT_0097a720 - param_2;
    if (_DAT_0097a720 < _DAT_008c41ac != (_DAT_0097a720 == _DAT_008c41ac)) {
      uVar5 = FUN_00804af0();
      uStack_10 = (**(code **)(*param_1 + 0x118))();
      uStack_14 = 0;
      appuStack_1c[0] = &PTR_LAB_008d8498;
      uStack_c = uVar5;
      (**(code **)(*param_1 + 0x158))(appuStack_1c,1);
      _DAT_0097a720 = 10.0;
      FUN_00488630();
    }
    local_34 = *(int *)param_1[0x54];
    if ((int *)local_34 != (int *)param_1[0x54]) {
      do {
        iVar3 = local_34;
        iVar1 = *(int *)(local_34 + 0x10);
        local_30 = (uint)*(byte *)(local_34 + 0xc);
        *(float *)(iVar1 + 0x14) = *(float *)(iVar1 + 0x14) - param_2;
        *(float *)(iVar1 + 0x18) = *(float *)(iVar1 + 0x18) - param_2;
        iStack_2c = iVar1;
        cVar4 = (**(code **)(*(int *)param_1[0x76] + 0x8c))(local_30,local_28);
        if (cVar4 != '\0') {
          *(uint *)(iVar1 + 0x148) = local_30;
        }
        cVar4 = (**(code **)(*(int *)param_1[0x76] + 100))(uStack_38,&stack0xffffffc3);
        while (cVar4 != '\0') {
          cVar4 = FUN_00499f90((int)&uStack_38 + 3);
          if (cVar4 == '\0') {
            uStack_24 = (uint)*(byte *)(iVar3 + 0xc);
            iVar1 = param_1[0x176];
            uStack_20 = 0x1c;
            if ((iVar1 == 0) ||
               ((uint)(param_1[0x178] - iVar1 >> 3) <= (uint)(param_1[0x177] - iVar1 >> 3))) {
              FUN_004fe150(param_1[0x177],1,&uStack_24);
            }
            else {
              puVar2 = (uint *)param_1[0x177];
              if (puVar2 != (uint *)0x0) {
                *puVar2 = uStack_24;
                puVar2[1] = 0x1c;
              }
              param_1[0x177] = (int)(puVar2 + 2);
            }
          }
          cVar4 = (**(code **)(*(int *)param_1[0x76] + 100))(local_30,(int)&uStack_38 + 3);
          iVar3 = local_34;
        }
        FUN_00742f70();
      } while (local_34 != param_1[0x54]);
    }
  }
  return;
}


