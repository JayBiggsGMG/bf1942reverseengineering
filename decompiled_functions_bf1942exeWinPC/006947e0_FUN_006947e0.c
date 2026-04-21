// Function: FUN_006947e0
// Address: 006947e0


void __fastcall FUN_006947e0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x38);
  iVar1 = FUN_0045baf0(iVar3 * 0x38);
  if (iVar1 != 0) {
    if (-1 < iVar3 + -1) {
      puVar2 = (undefined4 *)(iVar1 + 0x14);
      do {
        puVar2[-5] = 0;
        puVar2[-4] = 0;
        puVar2[-3] = 0;
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *puVar2 = 0;
        puVar2[7] = 0;
        *(undefined1 *)((int)puVar2 + 0x21) = 0;
        puVar2 = puVar2 + 0xe;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    *(int *)(param_1 + 0x98) = iVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0x98) = 0;
  return;
}


