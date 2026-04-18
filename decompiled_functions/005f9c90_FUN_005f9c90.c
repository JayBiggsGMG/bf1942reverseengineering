// Function: FUN_005f9c90
// Address: 005f9c90


void FUN_005f9c90(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_4 [4];
  
  iVar2 = DAT_0097d768;
  if (*(undefined4 **)(DAT_0097d768 + 0x28) == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)**(undefined4 **)(DAT_0097d768 + 0x28);
  }
  if (piVar4 != *(int **)(DAT_0097d768 + 0x28)) {
    do {
      (**(code **)(*(int *)piVar4[2] + 4))();
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(iVar2 + 0x28));
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x28);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar1;
  }
  FUN_0078ffe0(auStack_4,uVar3,puVar1);
  FUN_0056d840();
  return;
}


