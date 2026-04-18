// Function: FUN_007fcbb0
// Address: 007fcbb0


void __thiscall FUN_007fcbb0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar2 = param_3;
  puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  cVar3 = '\x01';
  cVar4 = *(char *)((int)puVar5 + 0x31);
  puVar1 = *(undefined4 **)(param_1 + 4);
  while (cVar4 == '\0') {
    cVar3 = FUN_007fe850();
    if (cVar3 == '\0') {
      puVar6 = (undefined4 *)puVar5[2];
    }
    else {
      puVar6 = (undefined4 *)*puVar5;
    }
    puVar1 = puVar5;
    puVar5 = puVar6;
    cVar4 = *(char *)((int)puVar6 + 0x31);
  }
  param_3 = puVar1;
  if (cVar3 != '\0') {
    if (puVar1 == (undefined4 *)**(int **)(param_1 + 4)) {
      puVar5 = (undefined4 *)FUN_007fc7f0(&param_3,1,puVar1,uVar2);
      *param_2 = *puVar5;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_0060bcd0();
  }
  puVar5 = param_3;
  cVar4 = FUN_007fe850();
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)FUN_007fc7f0(&param_3,cVar3,puVar1,uVar2);
    *param_2 = *puVar5;
    *(undefined1 *)(param_2 + 1) = 1;
    return;
  }
  *param_2 = puVar5;
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}


