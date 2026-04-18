// Function: FUN_0061fef0
// Address: 0061fef0


int __fastcall FUN_0061fef0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x10);
  if ((int)uVar3 <= *(int *)(param_1 + 0x14)) {
    do {
      iVar2 = (int)uVar3 >> 5;
      if (((uVar3 & 0x1f) == 0) && (*(int *)(*(int *)(param_1 + 0x24) + iVar2 * 4) == -1)) {
        uVar3 = uVar3 + 0x1f;
      }
      else if ((*(uint *)(*(int *)(param_1 + 0x24) + iVar2 * 4) & 1 << (sbyte)(uVar3 & 0x1f)) == 0)
      {
        *(uint *)(*(int *)(param_1 + 0x24) + iVar2 * 4) =
             *(uint *)(*(int *)(param_1 + 0x24) + iVar2 * 4) | 1 << ((byte)uVar3 & 0x1f);
        *(uint *)(param_1 + 0x10) = uVar3 + 1;
        return *(int *)(param_1 + 0x18) * uVar3 + *(int *)(param_1 + 0x20);
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 <= *(int *)(param_1 + 0x14));
  }
  *(uint *)(param_1 + 0x10) = uVar3;
  if (*(int *)(param_1 + 8) == 0) {
    piVar1 = (int *)FUN_0045baf0(0x2c);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      *piVar1 = (int)&PTR_LAB_009160bc;
      piVar1[1] = 1;
      piVar1[2] = 0;
      piVar1[3] = 0;
      piVar1[4] = 0;
      piVar1[8] = 0;
      piVar1[9] = 0;
    }
    *(int **)(param_1 + 8) = piVar1;
    (**(code **)(*piVar1 + 0x1c))
              (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
               *(undefined1 *)(param_1 + 0x28));
    *(int *)(*(int *)(param_1 + 8) + 0xc) = param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x0061ffc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  return iVar2;
}


