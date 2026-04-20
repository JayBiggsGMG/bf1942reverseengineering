// Original: longest_match
// Cleaned: longest::match
// Address: 0x080FC250


uint longest_match(int param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char local_2e;
  char local_2d;
  uint local_1c;
  uint local_18;
  
  local_1c = 0;
  iVar2 = *(int *)(param_1 + 0x30);
  uVar6 = *(uint *)(param_1 + 0x74);
  uVar7 = *(uint *)(param_1 + 0x70);
  uVar3 = *(uint *)(param_1 + 100);
  pcVar8 = (char *)(iVar2 + uVar3);
  if (*(int *)(param_1 + 0x24) - 0x106U < uVar3) {
    local_1c = (uVar3 - *(int *)(param_1 + 0x24)) + 0x106;
  }
  pcVar1 = (char *)(uVar3 + 0x102 + iVar2);
  local_2d = pcVar8[uVar7 - 1];
  local_2e = pcVar8[uVar7];
  if (*(uint *)(param_1 + 0x84) <= uVar7) {
    uVar6 = uVar6 >> 2;
  }
  uVar3 = *(uint *)(param_1 + 0x6c);
  local_18 = *(uint *)(param_1 + 0x88);
  if (uVar3 < *(uint *)(param_1 + 0x88)) {
    local_18 = uVar3;
  }
  do {
    pcVar4 = (char *)(iVar2 + param_2);
    if ((((pcVar4[uVar7] == local_2e) && (pcVar4[uVar7 - 1] == local_2d)) && (*pcVar4 == *pcVar8))
       && (pcVar4[1] == pcVar8[1])) {
      pcVar4 = pcVar4 + 2;
      pcVar8 = pcVar8 + 2;
      while (((((pcVar9 = pcVar8 + 1, *pcVar9 == pcVar4[1] &&
                (pcVar9 = pcVar8 + 2, *pcVar9 == pcVar4[2])) &&
               ((pcVar9 = pcVar8 + 3, *pcVar9 == pcVar4[3] &&
                ((pcVar9 = pcVar8 + 4, *pcVar9 == pcVar4[4] &&
                 (pcVar9 = pcVar8 + 5, *pcVar9 == pcVar4[5])))))) &&
              (pcVar9 = pcVar8 + 6, *pcVar9 == pcVar4[6])) &&
             (pcVar9 = pcVar8 + 7, *pcVar9 == pcVar4[7]))) {
        pcVar4 = pcVar4 + 8;
        pcVar9 = pcVar8 + 8;
        if ((*pcVar9 != *pcVar4) || (pcVar8 = pcVar9, pcVar1 <= pcVar9)) break;
      }
      uVar5 = -((int)pcVar1 - (int)pcVar9) + 0x102;
      pcVar8 = pcVar1 + -0x102;
      if ((int)uVar7 < (int)uVar5) {
        *(uint *)(param_1 + 0x68) = param_2;
        if ((int)local_18 <= (int)uVar5) {
LAB_080fc319:
          if (uVar3 < uVar5) {
            uVar5 = uVar3;
          }
          return uVar5;
        }
        local_2d = pcVar8[-((int)pcVar1 - (int)pcVar9) + 0x101];
        local_2e = pcVar8[uVar5];
        uVar7 = uVar5;
      }
    }
    uVar5 = uVar7;
    param_2 = (uint)*(ushort *)
                     (*(int *)(param_1 + 0x38) + (param_2 & *(uint *)(param_1 + 0x2c)) * 2);
    if ((param_2 <= local_1c) || (uVar6 = uVar6 - 1, uVar7 = uVar5, uVar6 == 0)) goto LAB_080fc319;
  } while( true );
}

