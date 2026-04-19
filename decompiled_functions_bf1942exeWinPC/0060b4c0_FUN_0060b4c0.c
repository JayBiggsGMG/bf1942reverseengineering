// Function: FUN_0060b4c0
// Address: 0060b4c0


void __fastcall FUN_0060b4c0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int unaff_ESI;
  int unaff_EDI;
  int iVar6;
  undefined4 *puVar7;
  undefined1 local_48 [4];
  int local_44;
  int iStack_10;
  int iStack_8;
  undefined4 uStack_4;
  
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    local_44 = param_1;
    cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(local_48,0,0);
    if (cVar2 != '\0') {
      uVar4 = 0;
      iVar5 = 0;
      iVar6 = 0;
      while( true ) {
        iVar1 = *(int *)(iStack_8 + 4);
        if ((iVar1 == 0) || ((uint)((*(int *)(iStack_8 + 8) - iVar1) / 0xc) <= uVar4)) break;
        puVar3 = (undefined4 *)(iVar6 + unaff_EDI);
        puVar7 = (undefined4 *)(iVar1 + iVar5);
        *puVar3 = *puVar7;
        puVar3[1] = puVar7[1];
        puVar3[2] = puVar7[2];
        *(undefined4 *)(iVar6 + 0xc + unaff_EDI) = uStack_4;
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0xc;
        iVar6 = iVar6 + 0x10;
      }
      (**(code **)(**(int **)(unaff_ESI + 0xc) + 0x10))(1);
    }
    FUN_006038c0();
    puVar3 = (undefined4 *)FUN_00403db0();
    puVar7 = (undefined4 *)&stack0xffffffb4;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_0045fce0();
    FUN_00460400(0,0);
    FUN_00460400(2,0);
    FUN_00460040();
    FUN_0045ffc0();
    (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(unaff_ESI + 0xc),0);
    if (*(int *)(iStack_10 + 4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (*(int *)(iStack_10 + 8) - *(int *)(iStack_10 + 4)) / 0xc;
    }
    (**(code **)(*DAT_009a99d4 + 0x84))(3,0,iVar5 + -1);
    FUN_00603900();
  }
  return;
}


