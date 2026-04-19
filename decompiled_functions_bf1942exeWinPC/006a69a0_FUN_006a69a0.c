// Function: FUN_006a69a0
// Address: 006a69a0


int __fastcall FUN_006a69a0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_10 [8];
  undefined4 *puStack_8;
  int iStack_4;
  
  uVar1 = (**(code **)(*DAT_0095f8d4 + 0x90))();
  FUN_006a6650(uVar1);
  if (iStack_4 == 0) {
    if (puStack_8 == (undefined4 *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *puStack_8;
    }
    FUN_0078ffe0(auStack_10,uVar1,puStack_8);
    FUN_0045bb60(puStack_8);
    return 0;
  }
  if (puStack_8 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)*puStack_8;
  }
  iVar3 = 0;
  if (puVar2 != puStack_8) {
    do {
      iVar3 = puVar2[2];
      if (*(int *)(puVar2[2] + 0x48) == *(int *)(param_1 + 0x104)) break;
      puVar2 = (undefined4 *)*puVar2;
      iVar3 = 0;
    } while (puVar2 != puStack_8);
  }
  if (puStack_8 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puStack_8;
  }
  FUN_0078ffe0(auStack_10,uVar1,puStack_8);
  FUN_0045bb60(puStack_8);
  return iVar3;
}


