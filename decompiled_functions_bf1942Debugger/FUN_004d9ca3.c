/*
 * Program: BF1942_r.exe
 * Function: FUN_004d9ca3
 * Entry: 004d9ca3
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d9ca3(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *in_ECX;
  float10 fVar8;
  float fVar9;
  float fVar10;
  
  iVar2 = *in_ECX;
  in_ECX[0x45] = param_1;
  piVar1 = in_ECX + 0x51;
  uVar3 = (**(code **)(*piVar1 + 0x214))(1);
  uVar4 = FUN_00921ea8(uVar3);
  uVar5 = (**(code **)(*in_ECX + 0x118))(uVar4);
  fVar8 = (float10)(**(code **)(*piVar1 + 0xac))(uVar5);
  fVar10 = (float)fVar8;
  fVar8 = (float10)(**(code **)(*piVar1 + 0x134))(fVar10);
  fVar9 = (float)fVar8;
  uVar6 = (**(code **)(*piVar1 + 0x204))(fVar9);
  uVar7 = (**(code **)(*piVar1 + 0x20c))(uVar6);
  uVar3 = FUN_00507563(uVar7,uVar6,fVar9,fVar10,uVar5,uVar4,uVar3);
  (**(code **)(iVar2 + 0x158))(uVar3);
  return;
}


