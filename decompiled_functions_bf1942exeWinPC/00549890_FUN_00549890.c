// Function: FUN_00549890
// Address: 00549890


void __fastcall FUN_00549890(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int unaff_EDI;
  undefined4 local_8;
  undefined1 auStack_4 [4];
  
  if (param_1 != (int *)0x0) {
    local_8 = param_2;
    if (((int *)param_1[0x13] != (int *)0x0) &&
       ((((iVar3 = (**(code **)(*(int *)param_1[0x13] + 0xc))(), iVar3 == DAT_008dcca8 ||
          (iVar3 = (**(code **)(*(int *)param_1[0x13] + 0xc))(), iVar3 == DAT_008dcce0)) ||
         (iVar3 = (**(code **)(*(int *)param_1[0x13] + 0xc))(), iVar3 == DAT_008dccb8)) ||
        ((iVar3 = (**(code **)(*(int *)param_1[0x13] + 0xc))(), iVar3 == DAT_008dccc0 ||
         (iVar3 = (**(code **)(*(int *)param_1[0x13] + 0xc))(), iVar3 == DAT_008dccd0)))))) {
      (**(code **)(*param_1 + 8))(DAT_008dcbe8);
      FUN_00408bb0(&stack0xfffffff4);
      return;
    }
    if ((DAT_009a17c0 & 1) == 0) {
      DAT_009a17c0 = DAT_009a17c0 | 1;
      DAT_009a17b8 = (int *)FUN_0045baf0(0xc);
      if (DAT_009a17b8 != (int *)0x0) {
        *DAT_009a17b8 = (int)DAT_009a17b8;
      }
      if (DAT_009a17b8 + 1 != (int *)0x0) {
        DAT_009a17b8[1] = (int)DAT_009a17b8;
      }
      DAT_009a17bc = 0;
      _atexit(FUN_008b8ac0);
    }
    if (DAT_009a17b8 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *DAT_009a17b8;
    }
    FUN_0078ffe0(auStack_4,iVar3,DAT_009a17b8);
    local_8 = (**(code **)(*param_1 + 8))(DAT_008dcbe0);
    FUN_004fdec0(&local_8);
    while (DAT_009a17bc != 0) {
      iVar3 = 0;
      if (DAT_009a17b8 != (int *)0x0) {
        iVar3 = *DAT_009a17b8;
      }
      piVar4 = (int *)(**(code **)(**(int **)(iVar3 + 8) + 0x78))();
      if ((DAT_009a17b8 != (int *)0x0) && (piVar1 = (int *)*DAT_009a17b8, piVar1 != DAT_009a17b8)) {
        *(int *)piVar1[1] = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        FUN_0045bb60(piVar1);
        DAT_009a17bc = DAT_009a17bc + -1;
      }
      while (piVar4 != (int *)0x0) {
        if (((int *)piVar4[0x13] != (int *)0x0) &&
           ((((iVar3 = (**(code **)(*(int *)piVar4[0x13] + 0xc))(), iVar3 == DAT_008dcca8 ||
              (iVar3 = (**(code **)(*(int *)piVar4[0x13] + 0xc))(), iVar3 == DAT_008dcce0)) ||
             (iVar3 = (**(code **)(*(int *)piVar4[0x13] + 0xc))(), iVar3 == DAT_008dccb8)) ||
            ((iVar3 = (**(code **)(*(int *)piVar4[0x13] + 0xc))(), iVar3 == DAT_008dccc0 ||
             (iVar3 = (**(code **)(*(int *)piVar4[0x13] + 0xc))(), iVar3 == DAT_008dccd0)))))) {
          iVar5 = (**(code **)(*piVar4 + 8))(DAT_008dcbe8);
          iVar3 = *(int *)(unaff_EDI + 4);
          iVar2 = *(int *)(iVar3 + 4);
          piVar4 = (int *)FUN_0045baf0(0xc);
          if (piVar4 != (int *)0x0) {
            *piVar4 = iVar3;
            piVar4[1] = iVar2;
            piVar4[2] = iVar5;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00468bd0(1);
        }
        iVar3 = (**(code **)(*piVar4 + 8))(DAT_008de484);
        piVar1 = DAT_009a17b8;
        if (iVar3 == 0) {
          iVar3 = DAT_009a17b8[1];
          puVar6 = (undefined4 *)FUN_0045baf0(0xc);
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[2] = piVar4;
            *puVar6 = piVar1;
            puVar6[1] = iVar3;
          }
          FUN_0056e820(1);
          piVar1[1] = (int)puVar6;
          *(undefined4 **)puVar6[1] = puVar6;
        }
        if ((int *)piVar4[0x15] == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*(int *)piVar4[0x15] + 8))(DAT_008dcbe8);
        }
      }
    }
  }
  return;
}


