/*
 * Program: BF1942_r.exe
 * Function: FUN_004cf1f1
 * Entry: 004cf1f1
 * Naming: address-based
 */


void FUN_004cf1f1(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  size_t _Count;
  char local_3c [32];
  undefined1 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  local_10 = 0x73;
  local_f = 0x6b;
  local_e = 0x65;
  local_d = 0x79;
  local_c = 0;
  local_8 = 99;
  local_7 = 100;
  local_6 = 0;
  local_18 = 0x65;
  local_17 = 0x72;
  local_16 = 0x72;
  local_15 = 0x6d;
  local_14 = 0x73;
  local_13 = 0x67;
  local_12 = 0;
  pcVar1 = (char *)FUN_004cef3b(param_1,&local_10);
  iVar2 = atoi(pcVar1);
  _Count = 0x20;
  pcVar1 = (char *)FUN_004cef3b(param_1,&local_8);
  strncpy(local_3c,pcVar1,_Count);
  local_1c = 0;
  iVar3 = FUN_004ceebb(local_3c,iVar2);
  if (((iVar3 != 0) && (*(int *)(iVar3 + 0x28) == iVar2)) && (*(int *)(iVar3 + 0x38) != 3)) {
    if (param_2 == 0) {
      *(undefined4 *)(iVar3 + 0x38) = 2;
      FUN_004cef3b(param_1,&local_18);
      uVar4 = FUN_004c77ad();
      *(undefined4 *)(iVar3 + 0x44) = uVar4;
    }
    else {
      *(undefined4 *)(iVar3 + 0x38) = 1;
    }
  }
  return;
}


