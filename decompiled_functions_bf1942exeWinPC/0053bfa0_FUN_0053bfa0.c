// Function: FUN_0053bfa0
// Address: 0053bfa0


void __fastcall FUN_0053bfa0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int **ppiVar7;
  uint local_54;
  int local_50;
  int *piStack_48;
  int *local_44 [12];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = param_1[0x13];
  if ((param_1[0x75] == 0) || (param_1[0x76] - param_1[0x75] >> 2 == 0)) {
    local_50 = 0;
    piVar6 = param_1;
    local_44[0] = param_1;
    for (local_54 = 0;
        (iVar5 = *(int *)(iVar1 + 0x378), iVar5 != 0 &&
        (local_54 < (uint)((*(int *)(iVar1 + 0x37c) - iVar5) / 0xc))); local_54 = local_54 + 1) {
      piVar2 = (int *)(**(code **)(*(int *)piVar6[0x71] + 0x2c))();
      piStack_48 = piVar2;
      if (piVar2 != (int *)0x0) {
        iVar5 = param_1[0x75];
        if ((iVar5 == 0) ||
           ((uint)(param_1[0x77] - iVar5 >> 2) <= (uint)(param_1[0x76] - iVar5 >> 2))) {
          FUN_0040fdd0(param_1[0x76],1,&piStack_48);
        }
        else {
          puVar3 = (undefined4 *)param_1[0x76];
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = piVar2;
          }
          param_1[0x76] = (int)(puVar3 + 1);
        }
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcbe8);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x7c))(piVar2);
          puVar3 = (undefined4 *)FUN_00403db0();
          puVar4 = (undefined4 *)(*(int *)(local_50 + 0x378) + local_54);
          ppiVar7 = local_44;
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *ppiVar7 = (int *)*puVar3;
            puVar3 = puVar3 + 1;
            ppiVar7 = ppiVar7 + 1;
          }
          uStack_14 = *puVar4;
          uStack_10 = puVar4[1];
          uStack_c = puVar4[2];
          (**(code **)(*piVar2 + 0x74))(local_44);
          (**(code **)(*piVar2 + 0x10))();
          piVar6 = local_44[0];
        }
      }
      local_50 = local_50 + 0xc;
    }
  }
  return;
}


