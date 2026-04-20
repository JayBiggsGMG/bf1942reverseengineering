/*
 * Program: BF1942_r.exe
 * Function: FUN_0095b649
 * Entry: 0095b649
 * Naming: address-based
 */


void FUN_0095b649(uint param_1,int param_2)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int in_EAX;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  
  iVar4 = *(int *)(in_EAX + 0x154);
  iVar5 = *(int *)(in_EAX + 0x24);
  pcVar1 = (char *)(iVar4 + 0x16c + in_EAX);
  uVar9 = *(uint *)(in_EAX + 0x1c);
  cVar3 = pcVar1[uVar9 - 1];
  do {
    if (param_2 == 0) {
      return;
    }
    param_2 = param_2 + -1;
    pcVar8 = (char *)(in_EAX + 0x16c + param_1);
    if ((((pcVar8[uVar9 - 1] == cVar3) && (pcVar8[uVar9] == pcVar1[uVar9])) && (*pcVar8 == *pcVar1))
       && (pcVar8[1] == pcVar1[1])) {
      pcVar6 = pcVar1 + 2;
      pcVar8 = pcVar8 + 2;
      do {
        pcVar6 = pcVar6 + 1;
        if ((char *)(iVar5 + iVar4 + 0x16c + in_EAX) <= pcVar6) break;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar6 == *pcVar8);
      uVar7 = (int)pcVar6 - (int)pcVar1;
      if ((uVar7 < 0x22) && (piVar2 = (int *)(in_EAX + 0xbc + uVar7 * 4), *piVar2 == 0)) {
        *piVar2 = param_1 + 1;
      }
      if (uVar9 < uVar7) {
        *(uint *)(in_EAX + 0x1c) = uVar7;
        *(uint *)(in_EAX + 0xb8) = param_1;
        if (uVar7 == *(uint *)(in_EAX + 0x24)) {
          return;
        }
        if (*(uint *)(in_EAX + 0x10) <= uVar7) {
          return;
        }
        if (*(ushort *)(in_EAX + 0x2e16a + param_1 * 2) < uVar7) {
          return;
        }
        cVar3 = pcVar1[uVar7 - 1];
        uVar9 = uVar7;
      }
    }
    param_1 = (uint)*(ushort *)(in_EAX + 0x1516c + param_1 * 2);
  } while( true );
}


