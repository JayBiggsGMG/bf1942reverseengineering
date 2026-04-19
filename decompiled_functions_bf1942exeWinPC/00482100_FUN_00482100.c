// Function: FUN_00482100
// Address: 00482100


void __fastcall FUN_00482100(int param_1)

{
  void *_Memory;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x100) != 0) {
    iVar1 = FUN_00474ca0();
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        puVar2 = (undefined4 *)FUN_00480990();
        if ((*(int *)*puVar2 != 0) && (*(int *)*puVar2 == 1)) {
          if ((FILE *)puVar2[2] != (FILE *)0x0) {
            fclose((FILE *)puVar2[2]);
          }
          puVar2[2] = 0;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    FUN_00480af0();
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  _Memory = *(void **)(param_1 + 0xfc);
  if ((_Memory != (void *)0x0) && (*(int *)((int)_Memory + 0x10) != 0)) {
    FUN_00480af0();
    free(_Memory);
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  return;
}


