/*
 * Program: BF1942_r.exe
 * Function: FUN_0073a9e4
 * Entry: 0073a9e4
 * Naming: address-based
 */


int FUN_0073a9e4(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint3 uVar5;
  int iVar4;
  
  bVar1 = false;
  bVar2 = false;
  uVar3 = 0;
  do {
    if (*(int *)((int)&DAT_00bfe68c + uVar3) == param_1) {
      bVar1 = true;
      break;
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x34);
  uVar3 = 0;
  do {
    if (*(int *)((int)&DAT_00bfe68c + uVar3) == param_2) {
      bVar2 = true;
      break;
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x34);
  uVar5 = (uint3)(uVar3 >> 8);
  if ((bVar1) && (bVar2)) {
    iVar4 = CONCAT31(uVar5,1);
  }
  else {
    iVar4 = (uint)uVar5 << 8;
  }
  return iVar4;
}


