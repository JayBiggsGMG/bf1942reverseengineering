// Function: FUN_00475370
// Address: 00475370


void __fastcall FUN_00475370(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)(param_2 + 0x8c);
  iVar2 = 0x11e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined2 *)(param_2 + 0x980);
  iVar2 = 0x1e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined2 *)(param_2 + 0xa74);
  iVar2 = 0x13;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_2 + 0x16a4) = 0;
  *(undefined4 *)(param_2 + 0x16a0) = 0;
  *(undefined4 *)(param_2 + 0x16a8) = 0;
  *(undefined4 *)(param_2 + 0x1698) = 0;
  *(undefined2 *)(param_2 + 0x48c) = 1;
  return;
}


