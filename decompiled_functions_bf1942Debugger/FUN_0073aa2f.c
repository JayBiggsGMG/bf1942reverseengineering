/*
 * Program: BF1942_r.exe
 * Function: FUN_0073aa2f
 * Entry: 0073aa2f
 * Naming: address-based
 */


int FUN_0073aa2f(int param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint3 uVar6;
  int iVar5;
  
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  uVar4 = 0;
  do {
    if (*(int *)((int)&DAT_00bfe6c0 + uVar4) == param_1) {
      bVar1 = true;
      break;
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x28);
  uVar4 = 0;
  do {
    if (*(int *)((int)&DAT_00bfe6c0 + uVar4) == param_2) {
      bVar2 = true;
      break;
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x28);
  uVar4 = 0;
  do {
    if (*(int *)((int)&DAT_00bfe6c0 + uVar4) == param_3) {
      bVar3 = true;
      break;
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x28);
  uVar6 = (uint3)(uVar4 >> 8);
  if (((bVar1) && (bVar2)) && (bVar3)) {
    iVar5 = CONCAT31(uVar6,1);
  }
  else {
    iVar5 = (uint)uVar6 << 8;
  }
  return iVar5;
}


