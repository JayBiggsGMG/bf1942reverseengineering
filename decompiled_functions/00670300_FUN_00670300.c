// Function: FUN_00670300
// Address: 00670300


int FUN_00670300(int param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint3 uVar5;
  
  bVar1 = false;
  uVar4 = 0;
  do {
    if (*(int *)((int)&DAT_00959d50 + uVar4) == param_1) {
      bVar1 = true;
      break;
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x28);
  uVar4 = 0;
  bVar2 = false;
  do {
    if (*(int *)((int)&DAT_00959d50 + uVar4) == param_2) {
      bVar2 = true;
      break;
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x28);
  uVar4 = 0;
  do {
    if (*(int *)((int)&DAT_00959d50 + uVar4) == param_3) {
      uVar5 = (uint3)(uVar4 >> 8);
      bVar3 = true;
      goto LAB_00670368;
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x28);
  bVar3 = false;
  uVar5 = (uint3)(uVar4 >> 8);
LAB_00670368:
  if (((bVar1) && (bVar2)) && (bVar3)) {
    return CONCAT31(uVar5,1);
  }
  return (uint)uVar5 << 8;
}


