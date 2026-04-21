// Function: FUN_00490810
// Address: 00490810


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00490810(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  float unaff_retaddr;
  undefined4 uStack_8;
  int local_4;
  
  if (*(int **)(param_1 + 0x178) != (int *)0x0) {
    cVar4 = (**(code **)(**(int **)(param_1 + 0x178) + 100))(&local_4);
    if (cVar4 != '\0') {
      *(undefined4 *)(*(int *)(param_1 + 0x158) + 0x148) = uStack_8;
    }
    cVar4 = (**(code **)(**(int **)(param_1 + 0x178) + 0x28))(&stack0xfffffff7);
    while (cVar4 != '\0') {
      cVar4 = FUN_00499f90(&stack0xfffffff3);
      if (cVar4 == '\0') {
        (**(code **)(**(int **)(param_1 + 0x178) + 0x18))(0xd);
      }
      cVar4 = (**(code **)(**(int **)(param_1 + 0x178) + 0x28))(&stack0xfffffff3);
    }
    *(float *)(*(int *)(param_1 + 0x158) + 0x14) =
         *(float *)(*(int *)(param_1 + 0x158) + 0x14) - unaff_retaddr;
    fVar1 = *(float *)(*(int *)(param_1 + 0x158) + 0x14);
    if ((fVar1 < _DAT_008c41ac != (fVar1 == _DAT_008c41ac)) ||
       ((0 < local_4 && (iVar5 = FUN_00742a20(), iVar5 != 0)))) {
      *(float *)(*(int *)(param_1 + 0x158) + 0x14) =
           _DAT_008c53c8 / (float)*(int *)(*(int *)(param_1 + 0x158) + 0xc);
      FUN_0049a630();
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x158) + 0x80);
      iVar5 = FUN_005828e0();
      if (iVar5 != 0) {
        iVar5 = (**(code **)(**(int **)(param_1 + 0x178) + 0x1c))(uVar2,0);
        if (iVar5 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x158) + 0x7c) = 0;
          *(undefined4 *)(param_1 + 0x14c) = 0;
          if (*(char *)(DAT_00971eac + 0x2df) != '\0') {
            if (DAT_009c9510 == (undefined4 *)0x0) {
              FUN_00609430();
            }
            puVar3 = (undefined4 *)*DAT_009c9510;
            iVar5 = FUN_0040fad0();
            fVar1 = (float)iVar5;
            if (iVar5 < 0) {
              fVar1 = fVar1 + _DAT_008c40a0;
            }
            (*(code *)*puVar3)(fVar1);
          }
        }
        else if (iVar5 == 0xf) {
          *(undefined1 *)(*(int *)(param_1 + 0x158) + 0x7c) = 1;
          *(undefined4 *)(param_1 + 0x14c) = 1;
          (**(code **)(**(int **)(param_1 + 0x178) + 0x24))();
          return;
        }
      }
    }
    (**(code **)(**(int **)(param_1 + 0x178) + 0x24))();
  }
  return;
}


