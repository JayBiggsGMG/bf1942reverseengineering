// Function: FUN_004817d0
// Address: 004817d0


void __thiscall FUN_004817d0(uint param_1,undefined4 *param_2)

{
  int in_EAX;
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(int *)(in_EAX + 0xe0) < 10) {
    uVar1 = 10 - *(int *)(in_EAX + 0xe0);
    if ((int)param_1 <= (int)uVar1) {
      uVar1 = param_1;
    }
    puVar4 = (undefined4 *)(in_EAX + 0xd4 + *(int *)(in_EAX + 0xe0));
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = uVar1 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    iVar3 = *(int *)(in_EAX + 0xe0) + uVar1;
    *(int *)(in_EAX + 0xe0) = iVar3;
    *(undefined1 *)(iVar3 + 0xd4 + in_EAX) = 0;
  }
  return;
}


