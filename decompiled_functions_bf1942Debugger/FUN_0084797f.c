/*
 * Program: BF1942_r.exe
 * Function: FUN_0084797f
 * Entry: 0084797f
 * Naming: address-based
 */


void FUN_0084797f(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = param_1 & 0xffff;
  if ((uVar3 != 0) &&
     (puVar1 = (undefined4 *)(in_ECX + -8 + uVar3 * 8),
     *(short *)((int)puVar1 + 6) == (short)(param_1 >> 0x10))) {
    *(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + 1;
    *puVar1 = 0;
    *(undefined2 *)(puVar1 + 1) = 0;
    uVar2 = *(uint *)(in_ECX + 0x7fffc);
    if (uVar2 == 0) {
      *(uint *)(in_ECX + 0x7fff8) = uVar3;
    }
    else {
      *(short *)(in_ECX + -4 + uVar2 * 8) = (short)param_1;
    }
    *(uint *)(in_ECX + 0x7fffc) = uVar3;
  }
  return;
}


