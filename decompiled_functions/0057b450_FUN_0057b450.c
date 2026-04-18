// Function: FUN_0057b450
// Address: 0057b450


int __fastcall FUN_0057b450(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_24;
  int local_1c;
  int *local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  
  FUN_0057b110(0,0);
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x20)) {
    return param_1 + 0x18;
  }
  iVar8 = -999999;
  iVar7 = -999999;
  local_1c = 999999;
  local_10 = 0;
  uStack_c = 0x412e847e;
  local_24 = 0;
  local_18 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    local_18 = (int *)**(undefined4 **)(param_1 + 0x10);
  }
  if (local_18 != *(int **)(param_1 + 0x10)) {
    do {
      iVar5 = FUN_00406a20();
      bVar4 = false;
      piVar6 = (int *)0x0;
      if (*(undefined4 **)(param_1 + 0x1c) != (undefined4 *)0x0) {
        piVar6 = (int *)**(undefined4 **)(param_1 + 0x1c);
      }
      if (piVar6 == *(int **)(param_1 + 0x1c)) {
LAB_0057b4fb:
        iVar1 = *(int *)(iVar5 + 0xf4);
        if (iVar8 < iVar1) {
          local_10 = *(undefined4 *)(iVar5 + 0x1b0);
          local_1c = *(int *)(iVar5 + 0xd4);
          uStack_c = *(undefined4 *)(iVar5 + 0x1b4);
          iVar7 = *(int *)(iVar5 + 0xd8);
          iVar8 = iVar1;
          local_24 = iVar5;
        }
        else if (iVar1 == iVar8) {
          iVar2 = *(int *)(iVar5 + 0xd8);
          if (iVar7 < iVar2) {
            iVar3 = *(int *)(iVar5 + 0xd4);
LAB_0057b56c:
            local_1c = iVar3;
            uStack_c = *(undefined4 *)(iVar5 + 0x1b4);
            local_10 = *(undefined4 *)(iVar5 + 0x1b0);
            iVar7 = iVar2;
            iVar8 = iVar1;
            local_24 = iVar5;
          }
          else if (iVar2 == iVar7) {
            iVar3 = *(int *)(iVar5 + 0xd4);
            if ((iVar3 < local_1c) ||
               ((iVar3 == local_1c &&
                ((double)CONCAT44(uStack_c,local_10) < *(double *)(iVar5 + 0x1b0)))))
            goto LAB_0057b56c;
          }
        }
      }
      else {
        do {
          if (piVar6[2] == iVar5) {
            bVar4 = true;
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != *(int **)(param_1 + 0x1c));
        if (!bVar4) goto LAB_0057b4fb;
      }
      local_18 = (int *)*local_18;
    } while (local_18 != (int *)*(int *)(param_1 + 0x10));
    if (local_24 != 0) {
      iVar7 = *(int *)(param_1 + 0x1c);
      iVar8 = *(int *)(iVar7 + 4);
      piVar6 = (int *)FUN_0045baf0(0xc);
      if (piVar6 != (int *)0x0) {
        *piVar6 = iVar7;
        piVar6[1] = iVar8;
        piVar6[2] = local_24;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00468bd0(1);
    }
  }
  return param_1 + 0x18;
}


