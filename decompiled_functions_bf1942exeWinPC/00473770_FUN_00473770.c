// Function: FUN_00473770
// Address: 00473770


void FUN_00473770(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  size_t _Count;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  char local_24 [32];
  undefined1 local_4;
  
  uVar4 = param_1;
  local_32 = 0x65;
  local_2c = 0x65;
  local_2b = 0x72;
  local_2a = 0x72;
  local_34 = 0x73;
  local_33 = 0x6b;
  local_31 = 0x79;
  local_30 = 0;
  param_1 = CONCAT13(param_1._3_1_,0x6463);
  local_29 = 0x6d;
  local_28 = 0x73;
  local_27 = 0x67;
  local_26 = 0;
  pcVar1 = (char *)FUN_004735f0(uVar4,&local_34);
  iVar2 = atoi(pcVar1);
  _Count = 0x20;
  pcVar1 = (char *)FUN_004735f0(uVar4,&param_1);
  strncpy(local_24,pcVar1,_Count);
  local_4 = 0;
  iVar3 = FUN_00473540(iVar2);
  if (((iVar3 != 0) && (*(int *)(iVar3 + 0x28) == iVar2)) && (*(int *)(iVar3 + 0x38) != 3)) {
    if (param_2 != 0) {
      *(undefined4 *)(iVar3 + 0x38) = 1;
      return;
    }
    *(undefined4 *)(iVar3 + 0x38) = 2;
    FUN_004735f0(uVar4,&local_2c);
    uVar4 = FUN_00477030();
    *(undefined4 *)(iVar3 + 0x44) = uVar4;
  }
  return;
}


