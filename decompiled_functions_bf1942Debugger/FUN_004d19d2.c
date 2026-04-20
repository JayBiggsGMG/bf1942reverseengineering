/*
 * Program: BF1942_r.exe
 * Function: FUN_004d19d2
 * Entry: 004d19d2
 * Naming: address-based
 */


undefined4 FUN_004d19d2(char *param_1,char *param_2)

{
  int *piVar1;
  int in_EAX;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int local_8;
  
  if (*(int *)(in_EAX + 0xd0) == 0) {
    uVar2 = FUN_004d18b9();
  }
  else {
    while (0 < (int)param_2) {
      iVar4 = *(int *)(in_EAX + 0xe8);
      if (iVar4 == 0) {
        pcVar3 = strchr(param_1,10);
        if (pcVar3 == (char *)0x0) {
          FUN_004d1985(param_1,param_2);
          break;
        }
        FUN_004d1985(param_1,pcVar3 + (-1 - (int)param_1));
        param_2 = param_1 + ((int)param_2 - (int)(pcVar3 + 1));
        iVar4 = sscanf((char *)(in_EAX + 0xd4),"%x",&local_8);
        if (iVar4 != 1) {
          local_8 = -1;
        }
        *(int *)(in_EAX + 0xe4) = local_8;
        if (local_8 == -1) {
          *(undefined4 *)(in_EAX + 0xbc) = 1;
          *(undefined4 *)(in_EAX + 0x30) = 7;
          return 0;
        }
        *(uint *)(in_EAX + 0xe8) = (uint)(local_8 == 0) * 2 + 1;
        param_1 = pcVar3 + 1;
      }
      else if (iVar4 == 1) {
        pcVar3 = *(char **)(in_EAX + 0xe4);
        if ((int)param_2 <= (int)*(char **)(in_EAX + 0xe4)) {
          pcVar3 = param_2;
        }
        iVar4 = FUN_004d18b9();
        if (iVar4 == 0) {
          return 0;
        }
        param_1 = param_1 + (int)pcVar3;
        param_2 = param_2 + -(int)pcVar3;
        piVar1 = (int *)(in_EAX + 0xe4);
        *piVar1 = *piVar1 - (int)pcVar3;
        if (*piVar1 == 0) {
          *(undefined4 *)(in_EAX + 0xe8) = 2;
        }
      }
      else {
        if (iVar4 != 2) {
          if (*(int *)(in_EAX + 0xe8) != 3) {
            return 0;
          }
          *(undefined4 *)(in_EAX + 0xbc) = 1;
          return 1;
        }
        pcVar3 = strchr(param_1,10);
        if (pcVar3 == (char *)0x0) {
          return 1;
        }
        param_2 = param_1 + ((int)param_2 - (int)(pcVar3 + 1));
        *(undefined1 *)(in_EAX + 0xd4) = 0;
        *(undefined4 *)(in_EAX + 0xe0) = 0;
        *(undefined4 *)(in_EAX + 0xe4) = 0;
        *(undefined4 *)(in_EAX + 0xe8) = 0;
        param_1 = pcVar3 + 1;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


