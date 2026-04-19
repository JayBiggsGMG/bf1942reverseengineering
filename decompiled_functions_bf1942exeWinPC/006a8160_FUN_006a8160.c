// Function: FUN_006a8160
// Address: 006a8160


void __thiscall FUN_006a8160(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x80c);
  iVar2 = 3;
  do {
    if ((0 < *piVar3) &&
       (fVar1 = (float)piVar3[3], piVar3[3] = (int)(param_2 + fVar1),
       *(float *)(param_1 + 0x824) < param_2 + fVar1)) {
      FUN_006a7f40(piVar3[-6],piVar3);
      piVar3[-0xe2] = *piVar3 * 0xe;
      piVar3[3] = 0;
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


