/*
 * Program: BF1942_r.exe
 * Function: FUN_005797d3
 * Entry: 005797d3
 * Naming: address-based
 */


void FUN_005797d3(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  undefined4 *puVar4;
  
  piVar1 = (int *)in_ECX[0x11];
  *(undefined1 *)(in_ECX + 0xb) = 1;
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    piVar1 = (int *)piVar2[4];
    thunk_FUN_0042936f();
    if (((*(byte *)(piVar1 + 1) & 1) == 0) &&
       (iVar3 = (**(code **)(*piVar1 + 0x60))(), iVar3 == param_2)) {
      (**(code **)(*piVar1 + 0x50))(param_1,param_3);
    }
    piVar1 = (int *)in_ECX[0x11];
  }
  *(undefined1 *)(in_ECX + 0xb) = 0;
  for (puVar4 = (undefined4 *)in_ECX[0xd]; puVar4 != (undefined4 *)in_ECX[0xe]; puVar4 = puVar4 + 1)
  {
    (**(code **)(*in_ECX + 0xf0))(*puVar4);
  }
  thunk_FUN_0042dbc5(0,0);
  FUN_00578fe1();
  (**(code **)(*in_ECX + 0x60))();
  FUN_00576bb9(param_1);
  return;
}


