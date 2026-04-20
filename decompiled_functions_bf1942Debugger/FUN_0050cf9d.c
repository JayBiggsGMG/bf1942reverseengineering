/*
 * Program: BF1942_r.exe
 * Function: FUN_0050cf9d
 * Entry: 0050cf9d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050cf9d(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *in_ECX;
  float10 fVar7;
  float fVar8;
  float fVar9;
  
  in_ECX[-0xc] = param_1;
  in_ECX[0x47] = param_2;
  in_ECX[0x48] = param_3;
  in_ECX[-0x4a] = param_4;
  iVar1 = in_ECX[-0x51];
  uVar2 = (**(code **)(*in_ECX + 0x214))(1);
  uVar3 = FUN_00921ea8(uVar2);
  uVar4 = (**(code **)(in_ECX[-0x51] + 0x118))(uVar3);
  fVar7 = (float10)(**(code **)(*in_ECX + 0xac))(uVar4);
  fVar9 = (float)fVar7;
  fVar7 = (float10)(**(code **)(*in_ECX + 0x134))(fVar9);
  fVar8 = (float)fVar7;
  uVar5 = (**(code **)(*in_ECX + 0x204))(fVar8);
  uVar6 = (**(code **)(*in_ECX + 0x20c))(uVar5);
  uVar2 = FUN_00507563(uVar6,uVar5,fVar8,fVar9,uVar4,uVar3,uVar2);
  (**(code **)(iVar1 + 0x158))(uVar2);
  return;
}


