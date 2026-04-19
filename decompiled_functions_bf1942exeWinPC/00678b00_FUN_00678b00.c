// Function: FUN_00678b00
// Address: 00678b00


void __fastcall FUN_00678b00(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x48);
  iVar1 = FUN_0045baf0(iVar3 * 0x28);
  if (iVar1 != 0) {
    if (-1 < iVar3 + -1) {
      puVar2 = (undefined4 *)(iVar1 + 4);
      do {
        puVar2[-1] = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[7] = 0;
        *(undefined1 *)(puVar2 + 8) = 0;
        puVar2 = puVar2 + 10;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    *(int *)(param_1 + 0xac) = iVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0xac) = 0;
  return;
}


