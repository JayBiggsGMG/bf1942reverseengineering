// Function: FUN_0074e930
// Address: 0074e930


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0074e930(int *param_1,ushort param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  float10 fVar9;
  
  uVar7 = (uint)param_2;
  puVar5 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = puVar5;
  }
  if (puVar5 + 1 != (undefined4 *)0x0) {
    puVar5[1] = puVar5;
  }
  for (; uVar7 != 0; uVar7 = uVar7 - 1) {
    fVar2 = (float)param_1[2];
    iVar3 = *param_1;
    (**(code **)(*DAT_009a9458 + 0x5c))((float)iVar3,(float)(int)fVar2);
    fVar9 = (float10)(**(code **)(*DAT_009a9458 + 0x44))((float)iVar3,(float)(int)uVar7);
    if (fVar9 < (float10)fVar2) {
      fVar9 = (float10)fVar2;
    }
    iVar3 = *param_1;
    uVar8 = puVar5[1];
    fVar4 = (float10)_DAT_008c53c8;
    iVar1 = param_1[2];
    puVar6 = (undefined4 *)FUN_0045baf0(0x14);
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[2] = (float)iVar3;
      puVar6[1] = uVar8;
      puVar6[3] = (float)(fVar9 + fVar4);
      *puVar6 = puVar5;
      puVar6[4] = (float)iVar1;
    }
    FUN_007c5550(1);
    puVar5[1] = puVar6;
    param_1 = param_1 + 3;
    *(undefined4 **)puVar6[1] = puVar6;
  }
  FUN_0074e430(0x3e4ccccd);
  if (puVar5 == (undefined4 *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *puVar5;
  }
  FUN_0078ffe0(&stack0x00000004,uVar8,puVar5);
  FUN_0045bb60(puVar5);
  return;
}


