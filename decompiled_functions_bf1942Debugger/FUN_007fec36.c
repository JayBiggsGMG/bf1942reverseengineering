/*
 * Program: BF1942_r.exe
 * Function: FUN_007fec36
 * Entry: 007fec36
 * Naming: address-based
 */


int * FUN_007fec36(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  if (param_1 == *in_ECX) {
    piVar2 = (int *)in_ECX[5];
    if (piVar2 == (int *)0x0) {
      if (in_ECX[3] == in_ECX[2]) {
        piVar4 = (int *)0x0;
      }
      else {
        in_ECX[3] = in_ECX[3] + 1;
        iVar1 = param_1 + 4;
        piVar4 = (int *)thunk_FUN_00494e6c(in_ECX[1] * iVar1 + 4);
        *piVar4 = in_ECX[4];
        in_ECX[4] = (int)piVar4;
        puVar6 = (undefined4 *)((int)piVar4 + param_1 + 8);
        uVar7 = 2;
        in_ECX[5] = (int)puVar6;
        if (2 < (uint)in_ECX[1]) {
          puVar5 = puVar6;
          puVar3 = (undefined4 *)((int)piVar4 + iVar1 * 2 + 4);
          do {
            puVar6 = puVar3;
            *puVar5 = puVar6;
            uVar7 = uVar7 + 1;
            puVar5 = puVar6;
            puVar3 = (undefined4 *)((int)puVar6 + iVar1);
          } while (uVar7 < (uint)in_ECX[1]);
        }
        in_ECX[6] = (int)puVar6;
        *puVar6 = 0;
        piVar4 = piVar4 + 2;
      }
    }
    else {
      piVar4 = piVar2 + 1;
      in_ECX[5] = *piVar2;
    }
  }
  else {
    piVar4 = (int *)thunk_FUN_00494e6c(param_1);
  }
  return piVar4;
}


