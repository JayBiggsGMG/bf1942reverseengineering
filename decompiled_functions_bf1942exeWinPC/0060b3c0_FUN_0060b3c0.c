// Function: FUN_0060b3c0
// Address: 0060b3c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0060b3c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 unaff_retaddr;
  undefined4 uStack_4c;
  undefined1 local_44 [60];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    uStack_4c = 0;
    cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(local_44);
    if (cVar1 != '\0') {
      _DAT_00000000 = uStack_8;
      uRam00000004 = uStack_4;
      uRam0000000c = param_5;
      uRam00000010 = param_2;
      uRam00000014 = param_3;
      uRam00000018 = param_4;
      uRam0000001c = param_5;
      uRam00000008 = unaff_retaddr;
      (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(1);
    }
    FUN_006038c0();
    puVar2 = (undefined4 *)FUN_00403db0();
    puVar4 = &uStack_4c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_0045fce0();
    FUN_00460400(0,0);
    FUN_00460400(2,0);
    FUN_00460040();
    FUN_0045ffc0();
    (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(param_1 + 0xc),0);
    (**(code **)(*DAT_009a99d4 + 0x84))(3,0,1);
    FUN_00603900();
  }
  return;
}


