// Function: FUN_0078cf00
// Address: 0078cf00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0078cf00(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float *unaff_retaddr;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  iVar3 = *(int *)(param_1 + 8);
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  FUN_0040d2e0(iVar3 + 0x80,uVar1);
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008de484);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))();
  if (piVar2 == (int *)0x0) {
    iVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcbc4);
    iVar3 = (**(code **)(*piVar2 + 0x3c))();
  }
  fVar4 = (float10)_CIasin();
  *unaff_retaddr = (float)fVar4;
  if (fStack_24 * *(float *)(iVar3 + 0x20) +
      fStack_1c * *(float *)(iVar3 + 0x28) + fStack_20 * *(float *)(iVar3 + 0x24) < _DAT_008c41ac) {
    if (fVar4 <= (float10)_DAT_008c41ac) {
      if ((float10)_DAT_008c41ac <= fVar4) {
        fVar5 = (float10)_DAT_008c41ac;
      }
      else {
        fVar5 = (float10)_DAT_008c41e8;
      }
    }
    else {
      fVar5 = (float10)_DAT_008c53c8;
    }
    *unaff_retaddr = (float)(fVar5 * (float10)_DAT_00938e10 - fVar4);
  }
  fVar4 = (float10)_CIasin();
  unaff_retaddr[1] = (float)-fVar4;
  unaff_retaddr[2] = 0.0;
  return;
}


