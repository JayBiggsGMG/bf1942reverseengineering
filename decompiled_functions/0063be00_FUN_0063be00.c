// Function: FUN_0063be00
// Address: 0063be00


void __fastcall FUN_0063be00(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x20) != -1) {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x20) * 0x18);
    cVar2 = (**(code **)(*(int *)*puVar1 + 0xc))();
    if (cVar2 != '\0') {
      if (*(char *)(puVar1 + 5) == '\0') {
        uVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x34))(*puVar1);
      }
      else {
        uVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x2c))();
      }
      puVar1[4] = uVar3;
      iVar4 = *(int *)(param_1 + 0x20) + 1;
      *(int *)(param_1 + 0x20) = iVar4;
      if (*(int *)(param_1 + 0xc) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x18;
      }
      if (iVar5 <= iVar4) {
        *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
        return;
      }
      FUN_0063be80(iVar4);
    }
  }
  return;
}


