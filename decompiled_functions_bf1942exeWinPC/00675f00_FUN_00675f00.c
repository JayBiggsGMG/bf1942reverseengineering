// Function: FUN_00675f00
// Address: 00675f00


void __thiscall FUN_00675f00(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  puVar2 = (undefined4 *)(param_3 + 4);
  if (puVar2 != puVar1) {
    iVar3 = param_3 - (int)puVar2;
    do {
      *(undefined4 *)(iVar3 + (int)puVar2) = *puVar2;
      puVar2 = puVar2 + 1;
    } while (puVar2 != puVar1);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
  *param_2 = param_3;
  return;
}


