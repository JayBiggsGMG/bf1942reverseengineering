/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0506
 * Entry: 004d0506
 * Naming: address-based
 */


void FUN_004d0506(undefined4 param_1,undefined4 param_2)

{
  char *in_EAX;
  int in_ECX;
  char *pcVar1;
  size_t sVar2;
  undefined1 local_250 [200];
  char local_188 [256];
  char local_88 [128];
  size_t local_8;
  
  if (*in_EAX != '\0') {
    local_8 = strlen(in_EAX);
    if (0x80 < (int)local_8) {
      return;
    }
    strcpy(local_88,in_EAX);
    pcVar1 = local_88;
    sVar2 = local_8;
    strlen((char *)(in_ECX + 0x48));
    FUN_004d0045(pcVar1,sVar2);
    FUN_004cff88(local_250);
    sprintf(local_188,"\\validate\\%s\\weight\\%d",local_250,*(undefined4 *)(in_ECX + 0x104));
    FUN_004d0190(param_2,local_188);
  }
  sprintf(local_188,"\\final\\");
  FUN_004d0190(param_2,local_188);
  FUN_004d0135(param_1);
  return;
}


