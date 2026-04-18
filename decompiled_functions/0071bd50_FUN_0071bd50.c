// Function: FUN_0071bd50
// Address: 0071bd50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0071bd50(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  int local_b4;
  float local_b0;
  uint local_ac;
  
  FUN_0074e930(0xff0000);
  FUN_0074e930(0xff00);
  FUN_0074e930(0xff);
  local_ac = 0;
  local_b0 = 0.0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x88);
    if ((*(int *)(iVar1 + 4) == 0) ||
       ((uint)((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0xc) <= local_ac)) break;
    piVar4 = (int *)(*(int *)(iVar1 + 4) + (int)local_b0);
    piVar3 = (int *)(*(int *)(iVar1 + 0x24) + (int)local_b0);
    piVar2 = (int *)(*(int *)(iVar1 + 0x54) + (int)local_b0);
    if (*(char *)(local_ac + *(int *)(iVar1 + 0x14)) == '\0') {
      local_b4 = *piVar4;
      fVar5 = (float10)(**(code **)(*DAT_009a9458 + 0x44))((float)local_b4,(float)piVar4[2]);
      fVar5 = fVar5 + (float10)_DAT_008c53c8;
      uVar8 = 0xff0000;
      fVar6 = (float)*piVar4 + _DAT_008c4220;
      fVar7 = (float)piVar4[2] + _DAT_008c4220;
    }
    else {
      local_b4 = piVar4[2];
      fVar5 = (float10)(**(code **)(*DAT_009a9458 + 0x44))((float)*piVar4,(float)local_b4);
      fVar5 = fVar5 + (float10)_DAT_008c53c8;
      uVar8 = 0xff00;
      fVar6 = (float)*piVar4 + _DAT_008c4220;
      fVar7 = (float)piVar4[2] + _DAT_008c4220;
    }
    FUN_00618b50(0,0x3f800000,0,fVar6,(float)fVar5,fVar7,0x3f000000,uVar8);
    if (*(char *)(local_b4 + *(int *)(*(int *)(param_1 + 0x88) + 0x44)) != '\0') {
      fVar5 = (float10)(**(code **)(*DAT_009a9458 + 0x44))((float)*piVar3,(float)piVar3[2]);
      local_b0 = (float)*piVar3 + _DAT_008c4220;
      FUN_00618b50(0,0x3f800000,0,local_b0,(float)(fVar5 + (float10)_DAT_008c53c8),
                   (float)piVar3[2] + _DAT_008c4220,0x3f000000,0xff);
    }
    if (*(char *)(local_b4 + *(int *)(*(int *)(param_1 + 0x88) + 0x34)) == '\0') {
      fVar5 = (float10)(**(code **)(*DAT_009a9458 + 0x44))((float)*piVar3,(float)piVar3[2]);
      fVar5 = fVar5 + (float10)_DAT_008c53c8;
      uVar8 = 0xff0000;
      fVar6 = (float)*piVar3 + _DAT_008c4220;
      fVar7 = (float)piVar3[2] + _DAT_008c4220;
    }
    else {
      fVar5 = (float10)(**(code **)(*DAT_009a9458 + 0x44))((float)*piVar3,(float)piVar3[2]);
      fVar5 = fVar5 + (float10)_DAT_008c53c8;
      uVar8 = 0xff00;
      fVar6 = (float)*piVar3 + _DAT_008c4220;
      fVar7 = (float)piVar3[2] + _DAT_008c4220;
    }
    FUN_00618b50(0,0x3f800000,0,fVar6,(float)fVar5,fVar7,0x3f000000,uVar8);
    fVar5 = (float10)(**(code **)(*DAT_009a9458 + 0x44))((float)*piVar2,(float)piVar2[2]);
    if (*(char *)(local_b4 + *(int *)(*(int *)(param_1 + 0x88) + 100)) == '\0') {
      uVar8 = 0xff0000;
      iVar1 = piVar2[2];
    }
    else {
      uVar8 = 0xff00;
      iVar1 = piVar2[2];
    }
    FUN_00618b50(0,0x3f800000,0,(float)*piVar2 + _DAT_008c4220,
                 (float)(fVar5 + (float10)_DAT_008c53c8),(float)iVar1 + _DAT_008c4220,0x3f000000,
                 uVar8);
    local_ac = local_b4 + 1;
    local_b0 = (float)((int)local_b0 + 0xc);
  }
  return;
}


