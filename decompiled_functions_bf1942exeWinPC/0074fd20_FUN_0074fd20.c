// Function: FUN_0074fd20
// Address: 0074fd20


void __thiscall FUN_0074fd20(int param_1,uint param_2)

{
  short *psVar1;
  uint uVar2;
  
  uVar2 = param_2 & 0xffff;
  if ((uVar2 != 0) && (*(short *)(param_1 + -2 + uVar2 * 8) == (short)(param_2 >> 0x10))) {
    psVar1 = (short *)(param_1 + -2 + uVar2 * 8);
    *psVar1 = *psVar1 + 1;
    *(undefined4 *)(param_1 + -8 + uVar2 * 8) = 0;
    *(undefined2 *)(param_1 + -4 + uVar2 * 8) = 0;
    if (*(int *)(param_1 + 0x7fffc) != 0) {
      *(short *)(param_1 + -4 + *(int *)(param_1 + 0x7fffc) * 8) = (short)param_2;
      *(uint *)(param_1 + 0x7fffc) = uVar2;
      return;
    }
    *(uint *)(param_1 + 0x7fff8) = uVar2;
    *(uint *)(param_1 + 0x7fffc) = uVar2;
  }
  return;
}


