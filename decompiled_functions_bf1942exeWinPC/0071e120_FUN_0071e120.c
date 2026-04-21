// Function: FUN_0071e120
// Address: 0071e120


void __fastcall FUN_0071e120(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  piVar1 = DAT_00a897d4;
  if ((DAT_00a897d4 != (int *)0x0) && (iVar3 = (**(code **)(*DAT_00a897d4 + 4))(), iVar3 != 0)) {
    iVar3 = 0;
    piVar4 = (int *)(**(code **)(*piVar1 + 0x14))(*(undefined4 *)(param_1 + 0x30));
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    if (*(char *)(param_1 + 0x28) == '\0') {
      (**(code **)(*piVar4 + 4))(0);
    }
    else {
      cVar2 = FUN_0071dbf0(piVar4);
      if (cVar2 != '\0') {
        iVar3 = 1;
      }
      do {
        uVar7 = *(uint *)(param_1 + 0x30);
        uVar5 = (**(code **)(*piVar1 + 4))();
        if (uVar5 <= uVar7) break;
        uVar6 = (**(code **)(*piVar1 + 0x14))(uVar7);
        cVar2 = FUN_0071dbf0(uVar6);
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
        if (cVar2 != '\0') {
          iVar3 = iVar3 + 1;
        }
      } while (iVar3 < 4);
    }
    uVar7 = (**(code **)(*piVar1 + 4))();
    if (uVar7 <= *(uint *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}


