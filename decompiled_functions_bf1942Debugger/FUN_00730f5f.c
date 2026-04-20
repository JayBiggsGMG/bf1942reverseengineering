/*
 * Program: BF1942_r.exe
 * Function: FUN_00730f5f
 * Entry: 00730f5f
 * Naming: address-based
 */


int FUN_00730f5f(void *param_1,uint *param_2)

{
  int *piVar1;
  int in_ECX;
  uint _Size;
  int iVar2;
  
  if (**(int **)(in_ECX + 0x3c) < 1) {
    iVar2 = 8;
  }
  else {
    piVar1 = (int *)FUN_007670b9();
    if (piVar1 == (int *)0x0) {
      iVar2 = 8;
    }
    else {
      iVar2 = piVar1[3];
      if ((iVar2 == 0) && (*piVar1 != 0)) {
        if (*(ushort *)(piVar1[1] + piVar1[5]) == 0) {
          return 9;
        }
        _Size = (uint)*(ushort *)(piVar1[1] + piVar1[5]);
        *param_2 = _Size;
        memcpy(param_1,(void *)(piVar1[1] + 2 + piVar1[5]),_Size);
        piVar1[1] = piVar1[1] + _Size + 2;
      }
      FUN_00767086();
    }
  }
  return iVar2;
}


