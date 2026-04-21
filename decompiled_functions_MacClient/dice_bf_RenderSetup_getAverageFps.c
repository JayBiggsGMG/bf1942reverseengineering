/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::getAverageFps
 * Entry: 005c9b04
 * Naming: semantic
 */


/* dice::bf::RenderSetup::getAverageFps() */

double dice::bf::RenderSetup::getAverageFps(void)

{
  float fVar1;
  float *pfVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  
  iVar5 = *(int *)(setup + 0x120);
  *(int *)(setup + 0x120) = iVar5 + 1;
  *(undefined4 *)(*(int *)(setup + 0x114) + iVar5 * 4) = *(undefined4 *)(setup + 0x10c);
  if (*(int *)(setup + 0x120) == *(int *)(setup + 0x124)) {
    *(undefined4 *)(setup + 0x120) = 0;
  }
  fVar1 = 0.0;
  iVar6 = 0;
  iVar5 = *(int *)(setup + 0x124);
  iVar4 = 0;
  if (0 < iVar5) {
    if (8 < iVar5) {
      bVar3 = false;
      if ((-1 < iVar5) && (iVar5 < 0x7fffffff)) {
        bVar3 = true;
      }
      if (bVar3) {
        uVar7 = (ulonglong)(iVar5 - 1U >> 3);
        if (0 < iVar5 + -8) {
          do {
            iVar6 = iVar6 + 8;
            pfVar2 = (float *)(iVar4 + *(int *)(setup + 0x114));
            iVar5 = *(int *)(setup + 0x114) + iVar4;
            iVar4 = iVar4 + 0x20;
            fVar1 = fVar1 + *pfVar2 + *(float *)(iVar5 + 4) + *(float *)(iVar5 + 8) +
                    *(float *)(iVar5 + 0xc) + *(float *)(iVar5 + 0x10) + *(float *)(iVar5 + 0x14) +
                    *(float *)(iVar5 + 0x18) + *(float *)(iVar5 + 0x1c);
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
    }
    iVar4 = iVar6 << 2;
    iVar5 = *(int *)(setup + 0x124) - iVar6;
    if (iVar6 < *(int *)(setup + 0x124)) {
      do {
        pfVar2 = (float *)(*(int *)(setup + 0x114) + iVar4);
        iVar4 = iVar4 + 4;
        fVar1 = fVar1 + *pfVar2;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return (double)(1.0 / (fVar1 / (float)((double)CONCAT44(0x43300000,
                                                          *(uint *)(setup + 0x124) ^ 0x80000000) -
                                        4503601774854144.0)));
}


