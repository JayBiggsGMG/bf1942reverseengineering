/*
 * Program: BF1942_r.exe
 * Function: FUN_008bd260
 * Entry: 008bd260
 * Naming: address-based
 */


bool FUN_008bd260(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 local_10 [12];
  
  piVar2 = (int *)FUN_007f13a4(*(undefined4 *)(in_ECX + 0x13c));
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x18))();
    puVar4 = (undefined4 *)thunk_FUN_0046e4f4(local_10,uVar3);
    uVar3 = puVar4[2];
    uVar1 = puVar4[1];
    *param_2 = *puVar4;
    param_2[1] = uVar1;
    param_2[2] = uVar3;
  }
  return piVar2 != (int *)0x0;
}


