// Function: FUN_0047eb00
// Address: 0047eb00


void __thiscall FUN_0047eb00(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0047e870(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xd0) = 1;
    puVar3 = (undefined4 *)(iVar1 + 0xb4);
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


