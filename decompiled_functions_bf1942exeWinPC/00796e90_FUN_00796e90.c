// Function: FUN_00796e90
// Address: 00796e90


void __thiscall FUN_00796e90(int param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = (**(code **)(*param_3 + 0x58))();
  if (((cVar2 != '\0') && (param_2 != 0)) && (*(int *)(param_2 + 0xac) == param_3[0x2b])) {
    iVar3 = (**(code **)(*param_3 + 0x44))();
    iVar3 = *(int *)(*(int *)(param_1 + 0x68) + iVar3 * 4);
    if (iVar3 != -1) {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x34) + iVar3 * 4);
      cVar2 = (**(code **)(*(int *)*puVar1 + 0xb8))();
      if (cVar2 == '\0') {
        (**(code **)(*(int *)*puVar1 + 0x184))(param_2);
      }
    }
  }
  return;
}


