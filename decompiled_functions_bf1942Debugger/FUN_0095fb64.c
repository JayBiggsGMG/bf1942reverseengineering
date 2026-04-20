/*
 * Program: BF1942_r.exe
 * Function: FUN_0095fb64
 * Entry: 0095fb64
 * Naming: address-based
 */


void FUN_0095fb64(uint param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  int in_EAX;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  
  uVar5 = *(uint *)(in_EAX + 0x1c);
  pcVar1 = (char *)(*(int *)(in_EAX + 0x44) + 0x5c + in_EAX);
  cVar2 = pcVar1[uVar5 - 1];
  do {
    if (param_2 == 0) {
      return;
    }
    param_2 = param_2 + -1;
    pcVar6 = (char *)(in_EAX + 0x5c + param_1);
    if ((((pcVar6[uVar5 - 1] == cVar2) && (pcVar6[uVar5] == pcVar1[uVar5])) && (*pcVar6 == *pcVar1))
       && (pcVar6[1] == pcVar1[1])) {
      pcVar3 = pcVar1 + 2;
      pcVar6 = pcVar6 + 2;
      do {
        pcVar3 = pcVar3 + 1;
        if ((char *)(*(int *)(in_EAX + 0x24) + *(int *)(in_EAX + 0x44) + 0x5c + in_EAX) <= pcVar3)
        break;
        pcVar6 = pcVar6 + 1;
      } while (*pcVar3 == *pcVar6);
      uVar4 = (int)pcVar3 - (int)pcVar1;
      if (uVar5 < uVar4) {
        *(uint *)(in_EAX + 0x1c) = uVar4;
        *(uint *)(in_EAX + 0x30) = param_1;
        if (uVar4 == *(uint *)(in_EAX + 0x24)) {
          return;
        }
        if (*(uint *)(in_EAX + 0x10) <= uVar4) {
          return;
        }
        if (*(ushort *)(in_EAX + 0x1605a + param_1 * 2) < uVar4) {
          return;
        }
        cVar2 = pcVar1[uVar4 - 1];
        uVar5 = uVar4;
      }
    }
    param_1 = (uint)*(ushort *)(in_EAX + 0xd05c + param_1 * 2);
  } while( true );
}


