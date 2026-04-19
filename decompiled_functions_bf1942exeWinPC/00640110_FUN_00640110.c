// Function: FUN_00640110
// Address: 00640110


bool __fastcall FUN_00640110(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x18))(*(int **)(param_1 + 0x8c),0);
  *(int *)(param_1 + 0xac) = iVar2;
  iVar3 = FUN_0045baf0(iVar2 * 0x14);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else if (-1 < iVar2 + -1) {
    puVar5 = (undefined1 *)(iVar3 + 0x10);
    do {
      *(undefined4 *)(puVar5 + -4) = 0;
      *puVar5 = 0;
      puVar5 = puVar5 + 0x14;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(int *)(param_1 + 0xa8) = iVar3;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xac)) {
    iVar3 = 0;
    do {
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x1c))
                (*(int **)(param_1 + 0x8c),0,iVar2,&stack0xffffffe8);
      cVar1 = FUN_0063fc70(&stack0xffffffe8);
      if (cVar1 != '\0') {
        *(undefined4 *)(iVar3 + *(int *)(param_1 + 0xa8)) = unaff_EBX;
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + 4 + iVar3) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xc + iVar3) = uStack_10;
        *(undefined1 *)(*(int *)(param_1 + 0xa8) + 0x10 + iVar3) = 0;
        uVar4 = FUN_0063dbb0(uStack_c);
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + 8 + iVar3) = uVar4;
        if (*(int *)(*(int *)(param_1 + 0xa8) + 8 + iVar3) != 0) {
          unaff_EBP = unaff_EBP + 1;
          iVar3 = iVar3 + 0x14;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xac));
  }
  *(int *)(param_1 + 0xac) = unaff_EBP;
  return 0 < unaff_EBP;
}


