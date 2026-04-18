// Function: FUN_005460d0
// Address: 005460d0


int * __fastcall FUN_005460d0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *local_8;
  undefined4 local_4;
  
  piVar2 = (int *)FUN_0045baf0(0xc);
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)piVar2;
  }
  if (piVar2 + 1 != (int *)0x0) {
    piVar2[1] = (int)piVar2;
  }
  local_4 = 0;
  local_8 = piVar2;
  piVar3 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbc4);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x78))();
  do {
    while (local_8 == (int *)0x0) {
      if (piVar3 == (int *)0x0) {
        if (piVar2 == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *piVar2;
        }
        FUN_0078ffe0(&uStack_14,iVar4,piVar2);
        FUN_0045bb60(uStack_c);
        return (int *)0x0;
      }
LAB_00546134:
      iVar4 = (**(code **)(*piVar3 + 8))(DAT_008dcbac);
      if (iVar4 != 0) {
        if (piVar2 == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *piVar2;
        }
        FUN_0078ffe0(&stack0xffffffe8,iVar4,piVar2);
        FUN_0045bb60(uStack_10);
        return piVar3;
      }
      iVar4 = (**(code **)(*piVar3 + 8))(DAT_008de484);
      if (iVar4 == 0) {
        uStack_14 = (**(code **)(*piVar3 + 0x78))();
        iVar4 = piVar2[1];
        puVar5 = (undefined4 *)FUN_0045baf0(0xc);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = piVar2;
          puVar5[1] = iVar4;
          puVar5[2] = uStack_14;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00468bd0(1);
      }
      piVar3 = (int *)piVar3[0x15];
    }
    if (piVar3 != (int *)0x0) goto LAB_00546134;
    if (piVar2 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar2;
    }
    piVar3 = *(int **)(iVar4 + 8);
    if ((piVar2 != (int *)0x0) && (piVar1 = (int *)*piVar2, piVar1 != piVar2)) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      FUN_0045bb60(piVar1);
      local_8 = (int *)((int)local_8 + -1);
    }
  } while( true );
}


