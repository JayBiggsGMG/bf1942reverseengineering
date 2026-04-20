/*
 * Program: BF1942_r.exe
 * Function: FUN_004c7bf3
 * Entry: 004c7bf3
 * Naming: address-based
 */


void FUN_004c7bf3(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  int *unaff_ESI;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *_Memory;
  int local_8;
  
  iVar3 = *unaff_ESI;
  iVar4 = 0;
  if (iVar3 == 0) {
    iVar3 = unaff_ESI[7];
    if (unaff_ESI[5] != 0) {
      FUN_004caf00(unaff_ESI[5],in_ECX,unaff_ESI[6],unaff_ESI[8],0,0x14);
    }
    local_8 = 0;
    if (0 < *(int *)(iVar3 + 4)) {
      do {
        free(*(void **)(*(int *)(iVar3 + 8) + local_8 * 4));
        free(*(void **)(*(int *)(iVar3 + 0x10) + local_8 * 4));
        local_8 = local_8 + 1;
      } while (local_8 < *(int *)(iVar3 + 4));
    }
    free(*(void **)(iVar3 + 8));
    free(*(void **)(iVar3 + 0x10));
    free(*(void **)(iVar3 + 0xc));
    goto LAB_004c7f83;
  }
  if (iVar3 == 1) {
    iVar3 = unaff_ESI[4];
    if (iVar3 == 0) goto LAB_004c7f83;
    uVar8 = 0xc;
    uVar7 = 0;
    iVar4 = unaff_ESI[8];
    iVar6 = unaff_ESI[6];
  }
  else if (iVar3 == 2) {
    iVar3 = unaff_ESI[4];
    if (iVar3 == 0) goto LAB_004c7f83;
    uVar8 = 0xc;
    uVar7 = *(undefined4 *)(in_ECX + 4);
    iVar4 = unaff_ESI[8];
    iVar6 = unaff_ESI[6];
  }
  else {
    if (iVar3 == 3) {
      iVar3 = unaff_ESI[7];
      if (unaff_ESI[4] != 0) {
        FUN_004caf00(unaff_ESI[4],in_ECX,unaff_ESI[6],unaff_ESI[8],0,0x14);
      }
      pcVar5 = free_exref;
      local_8 = 0;
      if (0 < *(int *)(iVar3 + 4)) {
        do {
          free(*(void **)(*(int *)(iVar3 + 8) + local_8 * 4));
          local_8 = local_8 + 1;
        } while (local_8 < *(int *)(iVar3 + 4));
      }
LAB_004c7f77:
      (*pcVar5)(*(undefined4 *)(iVar3 + 8));
      (*pcVar5)(*(undefined4 *)(iVar3 + 0xc));
      goto LAB_004c7f83;
    }
    if (iVar3 == 4) {
      puVar1 = (undefined4 *)unaff_ESI[7];
      if (unaff_ESI[4] != 0) {
        FUN_004caf00(unaff_ESI[4],in_ECX,unaff_ESI[6],unaff_ESI[8],0,0x1c);
      }
      local_8 = 0;
      if (0 < (int)puVar1[3]) {
        do {
          free(*(void **)(puVar1[4] + local_8 * 4));
          local_8 = local_8 + 1;
        } while (local_8 < (int)puVar1[3]);
      }
      free((void *)puVar1[4]);
      free((void *)puVar1[1]);
      free((void *)puVar1[2]);
      free((void *)*puVar1);
      goto LAB_004c7f83;
    }
    if (iVar3 == 10) {
      iVar3 = unaff_ESI[4];
      if (iVar3 == 0) goto LAB_004c7f83;
      uVar8 = 0x10;
      uVar7 = 0;
      iVar4 = unaff_ESI[8];
      iVar6 = unaff_ESI[6];
    }
    else if (iVar3 == 0xb) {
      iVar3 = unaff_ESI[4];
      if (iVar3 == 0) goto LAB_004c7f83;
      uVar8 = 0x10;
      uVar7 = 0;
      iVar4 = unaff_ESI[8];
      iVar6 = unaff_ESI[6];
    }
    else if (iVar3 == 5) {
      iVar3 = unaff_ESI[4];
      if (iVar3 == 0) goto LAB_004c7f83;
      uVar8 = 0xc;
      uVar7 = 0;
      iVar4 = unaff_ESI[8];
      iVar6 = unaff_ESI[6];
    }
    else {
      if (iVar3 != 6) {
        if (iVar3 == 7) {
          _Memory = *(void **)unaff_ESI[7];
        }
        else {
          if (iVar3 == 8) {
            piVar2 = (int *)unaff_ESI[7];
            if (unaff_ESI[4] != 0) {
              FUN_004caf00(unaff_ESI[4],in_ECX,unaff_ESI[6],unaff_ESI[8],0,0x10);
            }
            if (0 < *piVar2) {
              do {
                free(*(void **)(piVar2[1] + iVar4 * 4));
                iVar4 = iVar4 + 1;
              } while (iVar4 < *piVar2);
            }
            goto LAB_004c7f83;
          }
          if (iVar3 == 9) {
            iVar3 = unaff_ESI[4];
            if (iVar3 == 0) goto LAB_004c7f83;
            uVar8 = 0xc;
            uVar7 = 0;
            iVar4 = unaff_ESI[8];
            iVar6 = unaff_ESI[6];
            goto LAB_004c7c86;
          }
          if (iVar3 == 0xc) {
            piVar2 = (int *)unaff_ESI[7];
            if (unaff_ESI[4] != 0) {
              FUN_004caf00(unaff_ESI[4],in_ECX,unaff_ESI[6],unaff_ESI[8],0,0x14);
            }
            if (0 < *piVar2) {
              do {
                free(*(void **)(piVar2[1] + iVar4 * 4));
                iVar4 = iVar4 + 1;
              } while (iVar4 < *piVar2);
            }
          }
          else if (iVar3 == 0xd) {
            piVar2 = (int *)unaff_ESI[7];
            if (unaff_ESI[4] != 0) {
              FUN_004caf00(unaff_ESI[4],in_ECX,unaff_ESI[6],unaff_ESI[8],0,0x18);
            }
            if (0 < *piVar2) {
              do {
                free(*(void **)(piVar2[1] + iVar4 * 4));
                iVar4 = iVar4 + 1;
              } while (iVar4 < *piVar2);
            }
          }
          else {
            if (iVar3 != 0xe) {
              if (iVar3 != 0xf) goto LAB_004c7f83;
              iVar3 = unaff_ESI[7];
              if (unaff_ESI[4] != 0) {
                FUN_004caf00(unaff_ESI[4],in_ECX,unaff_ESI[6],unaff_ESI[8],0,0x10);
              }
              pcVar5 = free_exref;
              local_8 = 0;
              if (0 < *(int *)(iVar3 + 4)) {
                do {
                  free(*(void **)(*(int *)(iVar3 + 8) + local_8 * 4));
                  local_8 = local_8 + 1;
                } while (local_8 < *(int *)(iVar3 + 4));
              }
              goto LAB_004c7f77;
            }
            piVar2 = (int *)unaff_ESI[7];
            if (unaff_ESI[4] != 0) {
              FUN_004caf00(unaff_ESI[4],in_ECX,unaff_ESI[6],unaff_ESI[8],0,0x18);
            }
            if (0 < *piVar2) {
              do {
                free(*(void **)(piVar2[1] + iVar4 * 4));
                iVar4 = iVar4 + 1;
              } while (iVar4 < *piVar2);
            }
          }
          _Memory = (void *)piVar2[1];
        }
        free(_Memory);
        goto LAB_004c7f83;
      }
      iVar3 = unaff_ESI[4];
      if (iVar3 == 0) goto LAB_004c7f83;
      uVar8 = 0x10;
      uVar7 = 0;
      iVar4 = unaff_ESI[8];
      iVar6 = unaff_ESI[6];
    }
  }
LAB_004c7c86:
  FUN_004caf00(iVar3,in_ECX,iVar6,iVar4,uVar7,uVar8);
LAB_004c7f83:
  FUN_004c7b92(unaff_ESI);
  return;
}


