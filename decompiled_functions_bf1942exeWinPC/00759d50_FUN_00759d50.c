// Function: FUN_00759d50
// Address: 00759d50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00759d50(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined **ppuStack_220;
  int *piStack_21c;
  undefined4 auStack_214 [8];
  undefined1 auStack_1f4 [4];
  undefined4 uStack_1f0;
  undefined1 auStack_1d8 [4];
  undefined1 auStack_1d4 [468];
  
  if (param_2 + 9 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)param_2[9];
  }
  pfVar5 = (float *)(**(code **)(*piVar8 + 0x20))();
  fVar1 = pfVar5[5];
  fVar2 = pfVar5[2];
  fVar3 = pfVar5[3];
  fVar4 = *pfVar5;
  ppuStack_220 = (undefined **)(pfVar5[4] - pfVar5[1]);
  (**(code **)(*param_2 + 0x18))();
  puVar6 = (undefined4 *)(**(code **)(*param_2 + 0x24))();
  puVar10 = auStack_214;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar10 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar10 = puVar10 + 1;
  }
  uStack_1f0 = 0;
  FUN_0040e360(auStack_1f4,auStack_214);
  FUN_0056ca90();
  FUN_0061a300((fVar1 - fVar2) * _DAT_008d1a88,(float)ppuStack_220 * _DAT_0093751c,
               (fVar3 - fVar4) * _DAT_00937520,(fVar3 - fVar4) * _DAT_00937524);
  FUN_0061a740(auStack_214);
  FUN_0061a4b0();
  piVar8 = param_2;
  uVar7 = (**(code **)(*(int *)param_2[8] + 0x60))(param_2,auStack_1d4);
  FUN_00737dc0(uVar7,piVar8);
  piVar8 = DAT_00a89fb8;
  FUN_00723ee0(0,0);
  ppuStack_220 = &PTR_LAB_009374e4;
  piStack_21c = param_2;
  (**(code **)(*piVar8 + 0x48))(param_1 + 0x40,auStack_1d8,param_2,1,&ppuStack_220);
  iVar9 = *(int *)(param_1 + 0x44);
  if (iVar9 == 0) {
    return 1;
  }
  return CONCAT31((int3)((uint)iVar9 >> 8),*(int *)(param_1 + 0x48) - iVar9 >> 2 == 0);
}


