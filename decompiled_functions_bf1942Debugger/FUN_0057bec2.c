/*
 * Program: BF1942_r.exe
 * Function: FUN_0057bec2
 * Entry: 0057bec2
 * Naming: address-based
 */


void FUN_0057bec2(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  int local_c;
  int local_8;
  
  iVar8 = 0;
  iVar6 = iVar8;
LAB_0057bee0:
  do {
    iVar8 = iVar8 + 1;
    if (iVar8 < 0x65) {
      cVar5 = FUN_0057be5d(iVar8);
      if (cVar5 == '\0') goto LAB_0057bee0;
    }
    if (iVar8 == 0x65) {
      iVar8 = 100;
      cVar5 = FUN_0057be5d(100);
      if (cVar5 == '\0') {
        *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(in_ECX + 4 + iVar6 * 4);
      }
    }
    if (iVar6 <= iVar8) {
      local_8 = iVar8 - iVar6;
      fVar2 = (float)local_8;
      local_c = 0;
      pfVar1 = (float *)(in_ECX + 4 + iVar6 * 4);
      iVar6 = local_8 + 1;
      pfVar7 = pfVar1;
      do {
        fVar4 = (float)local_8;
        local_8 = local_8 + -1;
        fVar3 = (float)local_c;
        local_c = local_c + 1;
        *pfVar7 = (fVar3 * *(float *)(in_ECX + 4 + iVar8 * 4) + fVar4 * *pfVar1) / fVar2;
        pfVar7 = pfVar7 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar6 = iVar8;
    if (99 < iVar8) {
      return;
    }
  } while( true );
}


