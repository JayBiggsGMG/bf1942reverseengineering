/*
 * Program: BF1942_r.exe
 * Function: FUN_00766554
 * Entry: 00766554
 * Naming: address-based
 */


undefined4 FUN_00766554(float param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  float local_10;
  float local_c;
  float local_8;
  
  uVar5 = (uint)param_1;
  if ((int)param_1 < 0) {
    uVar5 = (uint)param_1 & 0xff;
  }
  iVar6 = FUN_00771a76(uVar5);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    if (param_1 != 4.48416e-44) {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x24) + 0x54);
      iVar2 = *(int *)(*(int *)(in_ECX + 0x24) + 0x58);
      local_10 = (float)*(ushort *)(iVar6 + 0x10);
      local_c = (float)*(ushort *)(iVar6 + 0x12);
      local_8 = (float)*(ushort *)(iVar6 + 0x14);
      param_1 = (float)*(ushort *)(iVar6 + 0x16);
      cVar4 = FUN_007292a9();
      if (cVar4 == '\0') {
        fVar3 = 1.0 / (float)iVar1;
        local_10 = local_10 * fVar3;
        local_8 = fVar3 * local_8;
        fVar3 = 1.0 / (float)iVar2;
        local_c = local_c * fVar3;
        param_1 = fVar3 * param_1;
      }
      FUN_0072cbcf(param_2,local_10,local_c,local_8,param_1);
    }
    uVar7 = 1;
  }
  return uVar7;
}


