// Function: FUN_007e9c80
// Address: 007e9c80


int __thiscall FUN_007e9c80(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_1 + 0x10);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = (char *)FUN_007ecba0();
    *(char **)(param_1 + 0x10) = pcVar2;
    sprintf(pcVar2,"%i",**(undefined4 **)(param_1 + 8));
    *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(param_1 + 8);
    return (int)*(char *)(param_3 + *(int *)(param_1 + 0x10));
  }
  iVar1 = **(int **)(param_1 + 8);
  if (iVar1 == *(int *)(param_1 + 0xc)) {
    return (int)pcVar2[param_3];
  }
  *(int *)(param_1 + 0xc) = iVar1;
  sprintf(pcVar2,"%i",**(int **)(param_1 + 8));
  return (int)*(char *)(param_3 + *(int *)(param_1 + 0x10));
}


