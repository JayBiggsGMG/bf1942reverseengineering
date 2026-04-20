/*
 * Program: Battlefield 1942
 * Function: FUN_0035fb14
 * Entry: 0035fb14
 * Naming: address-based
 */


uint FUN_0035fb14(int param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  ulonglong uVar12;
  
  uVar3 = *(uint *)(param_1 + 100);
  uVar9 = *(int *)(param_1 + 0x24) - 0x106;
  uVar5 = *(uint *)(param_1 + 0x70);
  pcVar6 = (char *)(*(int *)(param_1 + 0x30) + uVar3);
  uVar4 = *(uint *)(param_1 + 0x74);
  cVar2 = pcVar6[uVar5 - 1];
  cVar1 = pcVar6[uVar5];
  if (*(uint *)(param_1 + 0x84) <= uVar5) {
    uVar4 = uVar4 >> 2;
  }
  uVar12 = (ulonglong)uVar4;
  uVar4 = *(uint *)(param_1 + 0x88);
  if (*(uint *)(param_1 + 0x6c) < *(uint *)(param_1 + 0x88)) {
    uVar4 = *(uint *)(param_1 + 0x6c);
  }
  do {
    pcVar7 = (char *)(*(int *)(param_1 + 0x30) + param_2);
    if ((((cVar1 == pcVar7[uVar5]) && (cVar2 == pcVar7[uVar5 - 1])) && (*pcVar7 == *pcVar6)) &&
       (pcVar7[1] == pcVar6[1])) {
      pcVar7 = pcVar7 + 2;
      pcVar10 = pcVar6 + 2;
      while( true ) {
        pcVar11 = pcVar10 + 1;
        if (*pcVar11 != pcVar7[1]) break;
        pcVar11 = pcVar10 + 2;
        if (*pcVar11 != pcVar7[2]) break;
        pcVar11 = pcVar10 + 3;
        if (*pcVar11 != pcVar7[3]) break;
        pcVar11 = pcVar10 + 4;
        if (*pcVar11 != pcVar7[4]) break;
        pcVar11 = pcVar10 + 5;
        if (*pcVar11 != pcVar7[5]) break;
        pcVar11 = pcVar10 + 6;
        if (*pcVar11 != pcVar7[6]) break;
        pcVar11 = pcVar10 + 7;
        if (*pcVar11 != pcVar7[7]) break;
        pcVar11 = pcVar10 + 8;
        pcVar7 = pcVar7 + 8;
        if ((*pcVar11 != *pcVar7) || (pcVar10 = pcVar11, pcVar6 + 0x102 <= pcVar11)) break;
      }
      uVar8 = 0x102 - ((int)(pcVar6 + 0x102) - (int)pcVar11);
      if ((int)uVar5 < (int)uVar8) {
        *(uint *)(param_1 + 0x68) = param_2;
        if ((int)uVar4 <= (int)uVar8) {
LAB_0035fcb8:
          uVar3 = *(uint *)(param_1 + 0x6c);
          if (uVar8 <= *(uint *)(param_1 + 0x6c)) {
            uVar3 = uVar8;
          }
          return uVar3;
        }
        cVar2 = (pcVar6 + uVar8)[-1];
        cVar1 = pcVar6[uVar8];
        uVar5 = uVar8;
      }
    }
    uVar8 = uVar5;
    param_2 = (uint)*(ushort *)
                     (*(int *)(param_1 + 0x38) + (param_2 & *(uint *)(param_1 + 0x2c)) * 2);
    if ((param_2 <= (uVar3 - uVar9 & -(uint)(uVar9 < uVar3))) ||
       (uVar12 = uVar12 - 1, uVar5 = uVar8, uVar12 == 0)) goto LAB_0035fcb8;
  } while( true );
}


