/*
 * Program: BF1942_r.exe
 * Function: FUN_00776bcd
 * Entry: 00776bcd
 * Naming: address-based
 */


undefined4 FUN_00776bcd(int param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = *(int **)(param_1 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    if (param_2 != '\0') {
      iVar3 = piVar2[0xb];
      uVar4 = *(undefined4 *)(iVar3 + 0x250);
    }
    else {
      uVar4 = 0;
      iVar3 = piVar2[0xb];
    }
    thunk_FUN_0041a966(0,iVar3,param_2 != '\0',uVar4);
    FUN_00775f73();
    piVar1 = *(int **)(param_1 + 4);
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}


