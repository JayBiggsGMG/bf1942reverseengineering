// Function: FUN_00448470
// Address: 00448470


void __fastcall FUN_00448470(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 auStack_40 [64];
  
  puVar6 = *(undefined4 **)(param_1 + 0x228);
  if (puVar6 != *(undefined4 **)(param_1 + 0x22c)) {
    do {
      piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 0x24))(*puVar6);
      if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x38))(), iVar3 != 0)) {
        piVar4 = (int *)(**(code **)(*piVar2 + 0x34))();
        (**(code **)(*piVar4 + 0xc))(0,auStack_40);
        piVar5 = (int *)(**(code **)(*DAT_0097d764 + 0x70))();
        (**(code **)(*piVar5 + 0x40))(&stack0xffffffb8);
        cVar1 = (**(code **)(*piVar2 + 0x50))();
        if ((cVar1 == '\0') &&
           ((cVar1 = (**(code **)(*piVar2 + 0x58))(), cVar1 == '\0' && (piVar2[0x25] != 0)))) {
          (**(code **)(*piVar4 + 0x48))(piVar2[0x25]);
        }
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != *(undefined4 **)(param_1 + 0x22c));
  }
  return;
}


