// Function: FUN_00674de0
// Address: 00674de0


void FUN_00674de0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  FUN_00574290(&param_1,param_1);
  puVar5 = local_10;
  puVar4 = &local_14;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  uVar3 = (**(code **)(**(int **)(param_1 + 0x28) + 0x14))(puVar4,puVar5);
  cVar2 = FUN_00674b10(iVar1,uVar3,puVar4,puVar5);
  if (cVar2 != '\0') {
    FUN_00697430(local_14,local_10);
  }
  if (local_c != 0) {
    FUN_0045bb60(local_c);
  }
  return;
}


