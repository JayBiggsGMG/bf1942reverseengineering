// Function: FUN_0047a6e0
// Address: 0047a6e0


void FUN_0047a6e0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *unaff_ESI;
  
  iVar4 = *unaff_ESI;
  if (iVar4 == 0) {
    iVar4 = unaff_ESI[7];
    if (unaff_ESI[5] != 0) {
      FUN_0047d8b0(unaff_ESI[5],in_EAX,unaff_ESI[6],unaff_ESI[8],0,0x14);
    }
    iVar3 = 0;
    if (0 < *(int *)(iVar4 + 4)) {
      do {
        free(*(void **)(*(int *)(iVar4 + 8) + iVar3 * 4));
        free(*(void **)(*(int *)(iVar4 + 0x10) + iVar3 * 4));
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(iVar4 + 4));
    }
    free(*(void **)(iVar4 + 8));
    free(*(void **)(iVar4 + 0x10));
    free(*(void **)(iVar4 + 0xc));
    FUN_0047a670();
    return;
  }
  if (iVar4 == 1) {
    if (unaff_ESI[4] != 0) {
      FUN_0047d8b0(unaff_ESI[4],in_EAX,unaff_ESI[6],unaff_ESI[8],0,0xc);
      FUN_0047a670();
      return;
    }
  }
  else if (iVar4 == 2) {
    if (unaff_ESI[4] != 0) {
      FUN_0047d8b0(unaff_ESI[4],in_EAX,unaff_ESI[6],unaff_ESI[8],*(undefined4 *)(in_EAX + 4),0xc);
      FUN_0047a670();
      return;
    }
  }
  else {
    if (iVar4 == 3) {
      iVar4 = unaff_ESI[7];
      if (unaff_ESI[4] != 0) {
        FUN_0047d8b0(unaff_ESI[4],in_EAX,unaff_ESI[6],unaff_ESI[8],0,0x14);
      }
      pcVar5 = free_exref;
      iVar3 = 0;
      if (0 < *(int *)(iVar4 + 4)) {
        do {
          free(*(void **)(*(int *)(iVar4 + 8) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar4 + 4));
      }
    }
    else {
      if (iVar4 == 4) {
        puVar1 = (undefined4 *)unaff_ESI[7];
        if (unaff_ESI[4] != 0) {
          FUN_0047d8b0(unaff_ESI[4],in_EAX,unaff_ESI[6],unaff_ESI[8],0,0x1c);
        }
        iVar4 = 0;
        if (0 < (int)puVar1[3]) {
          do {
            free(*(void **)(puVar1[4] + iVar4 * 4));
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)puVar1[3]);
        }
        free((void *)puVar1[4]);
        free((void *)puVar1[1]);
        free((void *)puVar1[2]);
        free((void *)*puVar1);
        FUN_0047a670();
        return;
      }
      if (iVar4 == 10) {
        if (unaff_ESI[4] != 0) {
          FUN_0047d8b0(unaff_ESI[4],in_EAX,unaff_ESI[6],unaff_ESI[8],0,0x10);
          FUN_0047a670();
          return;
        }
        goto LAB_0047abfa;
      }
      if (iVar4 == 0xb) {
        if (unaff_ESI[4] != 0) {
          FUN_0047d8b0(unaff_ESI[4],in_EAX,unaff_ESI[6],unaff_ESI[8],0,0x10);
          FUN_0047a670();
          return;
        }
        goto LAB_0047abfa;
      }
      if (iVar4 == 5) {
        if (unaff_ESI[4] != 0) {
          FUN_0047d8b0(unaff_ESI[4],in_EAX,unaff_ESI[6],unaff_ESI[8],0,0xc);
          FUN_0047a670();
          return;
        }
        goto LAB_0047abfa;
      }
      if (iVar4 == 6) {
        if (unaff_ESI[4] != 0) {
          FUN_0047d8b0(unaff_ESI[4],in_EAX,unaff_ESI[6],unaff_ESI[8],0,0x10);
          FUN_0047a670();
          return;
        }
        goto LAB_0047abfa;
      }
      if (iVar4 == 7) {
        free(*(void **)unaff_ESI[7]);
        FUN_0047a670();
        return;
      }
      if (iVar4 == 8) {
        piVar2 = (int *)unaff_ESI[7];
        if (unaff_ESI[4] != 0) {
          FUN_0047d8b0(unaff_ESI[4],in_EAX,unaff_ESI[6],unaff_ESI[8],0,0x10);
        }
        iVar4 = 0;
        if (0 < *piVar2) {
          do {
            free(*(void **)(piVar2[1] + iVar4 * 4));
            iVar4 = iVar4 + 1;
          } while (iVar4 < *piVar2);
          FUN_0047a670();
          return;
        }
        goto LAB_0047abfa;
      }
      if (iVar4 == 9) {
        if (unaff_ESI[4] != 0) {
          FUN_0047d8b0(unaff_ESI[4],in_EAX,unaff_ESI[6],unaff_ESI[8],0,0xc);
          FUN_0047a670();
          return;
        }
        goto LAB_0047abfa;
      }
      if (iVar4 == 0xc) {
        piVar2 = (int *)unaff_ESI[7];
        if (unaff_ESI[4] != 0) {
          FUN_0047d8b0(unaff_ESI[4],in_EAX,unaff_ESI[6],unaff_ESI[8],0,0x14);
        }
        iVar4 = 0;
        if (0 < *piVar2) {
          do {
            free(*(void **)(piVar2[1] + iVar4 * 4));
            iVar4 = iVar4 + 1;
          } while (iVar4 < *piVar2);
        }
        free((void *)piVar2[1]);
        FUN_0047a670();
        return;
      }
      if (iVar4 == 0xd) {
        piVar2 = (int *)unaff_ESI[7];
        if (unaff_ESI[4] != 0) {
          FUN_0047d8b0(unaff_ESI[4],in_EAX,unaff_ESI[6],unaff_ESI[8],0,0x18);
        }
        iVar4 = 0;
        if (0 < *piVar2) {
          do {
            free(*(void **)(piVar2[1] + iVar4 * 4));
            iVar4 = iVar4 + 1;
          } while (iVar4 < *piVar2);
        }
        free((void *)piVar2[1]);
        FUN_0047a670();
        return;
      }
      if (iVar4 == 0xe) {
        piVar2 = (int *)unaff_ESI[7];
        if (unaff_ESI[4] != 0) {
          FUN_0047d8b0(unaff_ESI[4],in_EAX,unaff_ESI[6],unaff_ESI[8],0,0x18);
        }
        if (0 < *piVar2) {
          iVar4 = 0;
          do {
            free(*(void **)(piVar2[1] + iVar4 * 4));
            iVar4 = iVar4 + 1;
          } while (iVar4 < *piVar2);
        }
        free((void *)piVar2[1]);
        FUN_0047a670();
        return;
      }
      if (iVar4 != 0xf) goto LAB_0047abfa;
      iVar4 = unaff_ESI[7];
      if (unaff_ESI[4] != 0) {
        FUN_0047d8b0(unaff_ESI[4],in_EAX,unaff_ESI[6],unaff_ESI[8],0,0x10);
      }
      pcVar5 = free_exref;
      iVar3 = 0;
      if (0 < *(int *)(iVar4 + 4)) {
        do {
          free(*(void **)(*(int *)(iVar4 + 8) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar4 + 4));
      }
    }
    (*pcVar5)(*(undefined4 *)(iVar4 + 8));
    (*pcVar5)(*(undefined4 *)(iVar4 + 0xc));
  }
LAB_0047abfa:
  FUN_0047a670();
  return;
}


