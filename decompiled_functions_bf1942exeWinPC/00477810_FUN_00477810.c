// Function: FUN_00477810
// Address: 00477810


void __thiscall FUN_00477810(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *in_EAX;
  char *pcVar4;
  char *pcVar5;
  int unaff_ESI;
  char local_248 [128];
  char local_1c8 [256];
  undefined1 local_c8 [200];
  
  if (*in_EAX != '\0') {
    pcVar1 = in_EAX + 1;
    pcVar5 = in_EAX;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    if (0x80 < (int)pcVar5 - (int)pcVar1) {
      return;
    }
    iVar3 = -(int)in_EAX;
    do {
      cVar2 = *in_EAX;
      in_EAX[(int)(local_248 + iVar3)] = cVar2;
      in_EAX = in_EAX + 1;
    } while (cVar2 != '\0');
    pcVar4 = (char *)(unaff_ESI + 0x48);
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    FUN_004829c0(local_248,(int)pcVar5 - (int)pcVar1);
    FUN_004828e0(local_c8);
    sprintf(local_1c8,"\\validate\\%s\\weight\\%d",local_c8,*(undefined4 *)(unaff_ESI + 0x104));
    FUN_004773a0(param_1,local_1c8);
  }
  sprintf(local_1c8,"\\final\\");
  FUN_004773a0(param_1,local_1c8);
  FUN_004772f0(unaff_ESI,param_2);
  return;
}


