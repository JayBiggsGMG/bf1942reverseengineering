// Original: add_to_queue
// Cleaned: to::queue
// Address: 0x08115460


void add_to_queue(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 4);
  while (iVar1 = iVar2, iVar1 != 0) {
    param_2 = iVar1;
    iVar2 = *(int *)(iVar1 + 4);
  }
  *(int *)(param_2 + 4) = param_1;
  *(int *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

