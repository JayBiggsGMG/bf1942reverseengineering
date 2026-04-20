// Original: remove_from_queue
// Cleaned: from::queue
// Address: 0x08115490


int remove_from_queue(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == 0) && (param_1 = *(int *)(param_2 + 4), param_1 == 0)) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 4);
  if (*(int *)(param_1 + 4) != 0) {
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar1;
  }
  return param_1;
}

