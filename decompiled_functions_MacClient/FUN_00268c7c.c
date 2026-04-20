/*
 * Program: Battlefield 1942
 * Function: FUN_00268c7c
 * Entry: 00268c7c
 * Naming: address-based
 */


void FUN_00268c7c(undefined8 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 local_50;
  undefined1 local_4e;
  undefined4 local_4c;
  undefined1 local_48;
  undefined4 local_44;
  undefined2 local_40;
  undefined1 local_3e;
  char acStack_3c [32];
  undefined1 local_1c;
  
  local_4c = 0x736b6579;
  local_48 = 0;
  local_50 = 0x6364;
  local_4e = 0;
  local_44 = 0x6572726d;
  local_40 = 0x7367;
  local_3e = 0;
  pcVar1 = (char *)FUN_00269278(param_1,&local_4c);
  iVar2 = _atoi(pcVar1);
  pcVar1 = (char *)FUN_00269278(param_1,&local_50);
  _strncpy(acStack_3c,pcVar1,0x20);
  local_1c = 0;
  iVar3 = FUN_00268bd4(acStack_3c,iVar2);
  if (((iVar3 != 0) && (*(int *)(iVar3 + 0x28) == iVar2)) && (*(int *)(iVar3 + 0x38) != 3)) {
    if (param_2 == 0) {
      *(undefined4 *)(iVar3 + 0x38) = 2;
      FUN_00269278(param_1,&local_44);
      uVar4 = _goastrdup();
      *(undefined4 *)(iVar3 + 0x44) = uVar4;
    }
    else {
      *(undefined4 *)(iVar3 + 0x38) = 1;
    }
  }
  return;
}


