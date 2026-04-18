// Function: FUN_0045de60
// Address: 0045de60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0045de60(int param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = (int)param_3;
  if ((*(int *)(param_1 + 0xfc) != -1) && (FUN_006020e0(param_3,0), *(int *)(param_1 + 0x148) != 0))
  {
    local_14 = 0xc3c80000;
    local_10 = 0xc3960000;
    local_c = 0x44480000;
    local_8 = 0x44160000;
    local_4 = 0;
    pfVar4 = (float *)FUN_007eb820();
    local_18 = *(undefined4 *)(iVar3 + 0xc4);
    fVar1 = _DAT_008c41ac;
    if ((*(uint *)(iVar3 + 0xc0) & 0x8000000) != 0) {
      fVar1 = *(float *)(iVar3 + 0x6c);
    }
    fVar2 = _DAT_008c41ac;
    if ((*(uint *)(iVar3 + 0xc0) & 0x4000000) != 0) {
      fVar2 = *(float *)(iVar3 + 0x68);
    }
    *pfVar4 = fVar2 * _DAT_008d586c + *pfVar4;
    pfVar4[1] = fVar1 * _DAT_008d586c + pfVar4[1];
    FUN_0045bbc0(&local_14);
    local_20[0] = *pfVar4;
    param_3 = pfVar4[1];
    (**(code **)(**(int **)(param_1 + 0x144) + 0x6c))(local_20,&param_3);
  }
  return;
}


