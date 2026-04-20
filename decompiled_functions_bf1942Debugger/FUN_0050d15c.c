/*
 * Program: BF1942_r.exe
 * Function: FUN_0050d15c
 * Entry: 0050d15c
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050d15c(void)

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
  
  in_ECX[-0x49] = 0;
  *(undefined1 *)(in_ECX + 0x99) = 1;
  _DAT_00c4d080 = 0;
  FUN_004d87f4();
  piVar1 = in_ECX + -0x51;
  (**(code **)(*piVar1 + 0x78))(3);
  iVar2 = *piVar1;
  uVar3 = (**(code **)(*in_ECX + 0x214))(1);
  uVar4 = FUN_00921ea8(uVar3);
  uVar5 = (**(code **)(*piVar1 + 0x118))(uVar4);
  fVar8 = (float10)(**(code **)(*in_ECX + 0xac))(uVar5);
  fVar10 = (float)fVar8;
  fVar8 = (float10)(**(code **)(*in_ECX + 0x134))(fVar10);
  fVar9 = (float)fVar8;
  uVar6 = (**(code **)(*in_ECX + 0x204))(fVar9);
  uVar7 = (**(code **)(*in_ECX + 0x20c))(uVar6);
  uVar3 = FUN_00507563(uVar7,uVar6,fVar9,fVar10,uVar5,uVar4,uVar3);
  (**(code **)(iVar2 + 0x158))(uVar3);
  in_ECX[0x57] = 0;
  *(undefined1 *)((int)in_ECX + 0x417) = 0;
  in_ECX[0x34] = in_ECX[0x35];
  in_ECX[0x58] = in_ECX[0x59];
  in_ECX[0x5c] = in_ECX[0x5b];
  *(undefined1 *)(in_ECX + 0x105) = 1;
  *(undefined1 *)((int)in_ECX + 0x415) = 1;
  *(undefined1 *)((int)in_ECX + 0x416) = 1;
  in_ECX[0xa7] = in_ECX[0xa8];
  return;
}


