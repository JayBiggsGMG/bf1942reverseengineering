/*
 * Program: BF1942_r.exe
 * Function: FUN_004c4e5b
 * Entry: 004c4e5b
 * Naming: address-based
 */


undefined4 FUN_004c4e5b(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int in_EDX;
  char local_170 [255];
  undefined1 local_71;
  char local_70 [100];
  undefined1 local_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  if (in_EDX != 0) {
    uVar1 = FUN_004c4dc6();
    return uVar1;
  }
  pcVar2 = (char *)FUN_004c4cf4(param_1,"\\newver\\");
  if ((pcVar2 == (char *)0x0) || (iVar3 = atoi(pcVar2), iVar3 == 0)) {
    uVar1 = FUN_004c4dc6();
    return uVar1;
  }
  pcVar2 = (char *)FUN_004c4cf4(param_1,"\\lockout\\");
  if (pcVar2 != (char *)0x0) {
    iVar3 = atoi(pcVar2);
    local_8 = 1;
    if (iVar3 != 0) goto LAB_004c4ec3;
  }
  local_8 = 0;
LAB_004c4ec3:
  pcVar2 = (char *)FUN_004c4cf4(param_1,"\\fpfileid\\");
  if (pcVar2 == (char *)0x0) {
    param_1 = 0;
  }
  else {
    param_1 = atoi(pcVar2);
  }
  pcVar2 = (char *)FUN_004c4cf4(uVar1,"\\newvername\\");
  if (pcVar2 == (char *)0x0) {
    local_170[0] = '\0';
  }
  else {
    strncpy(local_170,pcVar2,0x100);
    local_71 = 0;
  }
  pcVar2 = (char *)FUN_004c4cf4(uVar1,"\\dlurl\\");
  if (pcVar2 == (char *)0x0) {
    local_70[0] = '\0';
  }
  else {
    strncpy(local_70,pcVar2,0x65);
    local_c = 0;
  }
  if ((code *)*param_3 != (code *)0x0) {
    (*(code *)*param_3)(local_170,param_1,local_70,param_3[1]);
  }
  free(param_3);
  return 1;
}


