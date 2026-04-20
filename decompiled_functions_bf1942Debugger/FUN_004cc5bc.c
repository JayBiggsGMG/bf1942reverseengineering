/*
 * Program: BF1942_r.exe
 * Function: FUN_004cc5bc
 * Entry: 004cc5bc
 * Naming: address-based
 */


undefined4 FUN_004cc5bc(void)

{
  undefined4 *_Dst;
  void *pvVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  int unaff_EDI;
  
  pcVar2 = *(char **)(unaff_EDI + 0x108);
  if (*pcVar2 != '\0') {
    for (; (*pcVar2 == '\r' || (*pcVar2 == '\n')); pcVar2 = pcVar2 + 1) {
    }
    cVar4 = *pcVar2;
    pcVar3 = pcVar2;
    pcVar5 = pcVar2;
    if (cVar4 != '\0') {
      while ((cVar4 != '\n' && (cVar4 != '\r'))) {
        if (cVar4 == '\0') {
          return 0;
        }
        if (cVar4 != ' ') {
          pcVar3 = pcVar5;
        }
        cVar4 = pcVar5[1];
        pcVar5 = pcVar5 + 1;
      }
      if (*pcVar5 != '\0') {
        pcVar3 = pcVar3 + 1;
        cVar4 = *pcVar3;
        _Dst = (undefined4 *)(unaff_EDI + 0x120);
        *pcVar3 = '\0';
        if ((void *)*_Dst != (void *)0x0) {
          free((void *)*_Dst);
          *_Dst = 0;
        }
        pvVar1 = *(void **)(unaff_EDI + 0x124);
        if (pvVar1 != (void *)0x0) {
          free(pvVar1);
          *(undefined4 *)(unaff_EDI + 0x124) = 0;
        }
        pvVar1 = *(void **)(unaff_EDI + 0x128);
        if (pvVar1 != (void *)0x0) {
          free(pvVar1);
          *(undefined4 *)(unaff_EDI + 0x128) = 0;
        }
        pvVar1 = *(void **)(unaff_EDI + 300);
        if (pvVar1 != (void *)0x0) {
          free(pvVar1);
          *(undefined4 *)(unaff_EDI + 300) = 0;
        }
        pvVar1 = *(void **)(unaff_EDI + 0x130);
        if (pvVar1 != (void *)0x0) {
          free(pvVar1);
          *(undefined4 *)(unaff_EDI + 0x130) = 0;
        }
        pvVar1 = *(void **)(unaff_EDI + 0x134);
        if (pvVar1 != (void *)0x0) {
          free(pvVar1);
          *(undefined4 *)(unaff_EDI + 0x134) = 0;
        }
        pvVar1 = *(void **)(unaff_EDI + 0x138);
        if (pvVar1 != (void *)0x0) {
          free(pvVar1);
          *(undefined4 *)(unaff_EDI + 0x138) = 0;
        }
        pvVar1 = *(void **)(unaff_EDI + 0x13c);
        if (pvVar1 != (void *)0x0) {
          free(pvVar1);
          *(undefined4 *)(unaff_EDI + 0x13c) = 0;
        }
        iVar6 = 0;
        if (0 < *(int *)(unaff_EDI + 0x144)) {
          do {
            pvVar1 = *(void **)(*(int *)(unaff_EDI + 0x140) + iVar6 * 4);
            if (pvVar1 != (void *)0x0) {
              free(pvVar1);
              *(undefined4 *)(*(int *)(unaff_EDI + 0x140) + iVar6 * 4) = 0;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(unaff_EDI + 0x144));
        }
        pvVar1 = *(void **)(unaff_EDI + 0x140);
        if (pvVar1 != (void *)0x0) {
          free(pvVar1);
          *(undefined4 *)(unaff_EDI + 0x140) = 0;
        }
        *(undefined4 *)(unaff_EDI + 0x144) = 0;
        memset(_Dst,0,0x28);
        iVar6 = FUN_004cc335(pcVar2);
        if (iVar6 != 0) {
          *pcVar3 = cVar4;
          FUN_004cbcbe();
          return 1;
        }
        memset(_Dst,0,0x28);
      }
    }
  }
  return 0;
}


