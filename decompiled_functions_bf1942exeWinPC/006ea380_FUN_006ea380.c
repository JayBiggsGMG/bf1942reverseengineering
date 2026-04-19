// Function: FUN_006ea380
// Address: 006ea380


void FUN_006ea380(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*param_1 + 0xe4))();
  if (*(int *)(iVar2 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2;
  }
  uVar1 = *(undefined4 *)(param_1[0x13] + 0x394);
  iVar3 = (**(code **)(*param_1 + 0xe4))();
  FUN_006ea490(**(undefined4 **)(iVar3 + 4),uVar1,iVar2 + -1);
  return;
}


