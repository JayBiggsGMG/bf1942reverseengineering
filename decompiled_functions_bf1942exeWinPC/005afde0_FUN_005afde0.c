// Function: FUN_005afde0
// Address: 005afde0


int __thiscall FUN_005afde0(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_005ad350(param_2);
  puVar1 = *(undefined4 **)(param_2 + 0x50);
  *(undefined4 **)(param_1 + 0x50) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  FUN_005af860(param_2 + 0x54);
  FUN_005af800(param_2 + 100);
  FUN_005af800(param_2 + 0x74);
  if (*(int *)(param_2 + 0x88) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_2 + 0x8c) - *(int *)(param_2 + 0x88) >> 3;
  }
  cVar2 = FUN_00537a00(iVar3);
  if (cVar2 != '\0') {
    uVar4 = FUN_005b8a70(*(undefined4 *)(param_2 + 0x88),*(undefined4 *)(param_2 + 0x8c),
                         *(undefined4 *)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x8c) = uVar4;
  }
  puVar1 = *(undefined4 **)(param_2 + 0x94);
  *(undefined4 **)(param_1 + 0x94) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  return param_1;
}


