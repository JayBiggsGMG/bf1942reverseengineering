// Function: FUN_006702a0
// Address: 006702a0


int FUN_006702a0(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint3 uVar4;
  
  bVar1 = false;
  bVar2 = false;
  uVar3 = 0;
  do {
    if (*(int *)((int)&DAT_00959d1c + uVar3) == param_1) {
      bVar1 = true;
      break;
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x34);
  uVar3 = 0;
  do {
    if (*(int *)((int)&DAT_00959d1c + uVar3) == param_2) {
      bVar2 = true;
      break;
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x34);
  uVar4 = (uint3)(uVar3 >> 8);
  if ((bVar1) && (bVar2)) {
    return CONCAT31(uVar4,1);
  }
  return (uint)uVar4 << 8;
}


