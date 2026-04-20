/*
 * Program: BF1942_r.exe
 * Function: FUN_005781c1
 * Entry: 005781c1
 * Naming: address-based
 */


void FUN_005781c1(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *in_ECX;
  undefined4 *puVar4;
  
  piVar1 = (int *)in_ECX[0x11];
  *(undefined1 *)(in_ECX + 0xb) = 1;
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    piVar1 = (int *)piVar2[4];
    thunk_FUN_0042936f();
    uVar3 = piVar1[1];
    if (((uVar3 & 1) == 0) && ((uVar3 & 0x4000) != 0)) {
      (**(code **)(*piVar1 + 0x4c))(param_1);
    }
    piVar1 = (int *)in_ECX[0x11];
  }
  *(undefined1 *)(in_ECX + 0xb) = 0;
  for (puVar4 = (undefined4 *)in_ECX[0xd]; puVar4 != (undefined4 *)in_ECX[0xe]; puVar4 = puVar4 + 1)
  {
    (**(code **)(*in_ECX + 0xf0))(*puVar4);
  }
  thunk_FUN_0042dbc5(0,0);
  return;
}


