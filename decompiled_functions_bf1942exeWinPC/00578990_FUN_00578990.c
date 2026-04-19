// Function: FUN_00578990
// Address: 00578990


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00578990(int param_1,undefined4 param_2,float param_3)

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
  fVar3 = *(float *)(param_1 + 0x38);
  fVar1 = (param_3 * fVar1 - pfVar5[1]) * _DAT_008fdaf0;
  fVar2 = (param_3 * fVar2 - pfVar5[2]) * _DAT_008fdaf0;
  fVar4 = _DAT_008c53c8 / *(float *)(param_1 + 0x3c);
  *(float *)(param_1 + 0x1c) =
       *(float *)(param_1 + 0x1c) -
       _DAT_008fdaf0 * (unaff_ESI - *pfVar5) * unaff_retaddr * unaff_retaddr * fVar3 * fVar4;
  *(float *)(param_1 + 0x20) =
       *(float *)(param_1 + 0x20) - fVar1 * unaff_retaddr * unaff_retaddr * fVar3 * fVar4;
  *(float *)(param_1 + 0x24) =
       *(float *)(param_1 + 0x24) - fVar2 * unaff_retaddr * unaff_retaddr * fVar3 * fVar4;
  return;
}


