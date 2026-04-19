// Function: FUN_0053f4e0
// Address: 0053f4e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0053f4e0(int param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float unaff_ESI;
  float unaff_retaddr;
  undefined1 local_c [12];
  
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  pfVar5 = (float *)(**(code **)(*DAT_0097d770 + 0x1c))(local_c);
  fVar3 = *(float *)(param_1 + 0x68);
  fVar1 = (param_3 * fVar1 - pfVar5[1]) * _DAT_008f7204;
  fVar2 = (param_3 * fVar2 - pfVar5[2]) * _DAT_008f7204;
  fVar4 = _DAT_008c53c8 / *(float *)(param_1 + 0x6c);
  *(float *)(param_1 + 0x28) =
       *(float *)(param_1 + 0x28) -
       (unaff_ESI - *pfVar5) * _DAT_008f7204 * unaff_retaddr * unaff_retaddr * fVar3 * fVar4;
  *(float *)(param_1 + 0x2c) =
       *(float *)(param_1 + 0x2c) - fVar1 * unaff_retaddr * unaff_retaddr * fVar3 * fVar4;
  *(float *)(param_1 + 0x30) =
       *(float *)(param_1 + 0x30) - fVar2 * unaff_retaddr * unaff_retaddr * fVar3 * fVar4;
  return;
}


