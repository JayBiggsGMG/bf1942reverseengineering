// Function: FUN_00742c30
// Address: 00742c30


int __thiscall FUN_00742c30(int param_1,char *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  float10 fVar3;
  
  fVar3 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
  *(float *)(param_1 + 0x154) = (float)fVar3;
  if ((*(char *)(*(int *)(param_1 + 0x17c) + 5) == '\0') ||
     (*(char *)(*(int *)(param_1 + 0x17c) + 0x50) != '\0')) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  *param_2 = cVar2;
  puVar1 = *(undefined4 **)(param_1 + 0x17c);
  if (cVar2 == '\0') {
    *(undefined1 *)((int)puVar1 + 6) = 0;
    return *(int *)(param_1 + 0x17c) + 0x38;
  }
  *(undefined1 *)((int)puVar1 + 5) = 0;
  *puVar1 = param_3;
  *(undefined1 *)((int)puVar1 + 6) = 1;
  puVar1[0x12] = 0xbf800000;
  puVar1[2] = *param_4;
  puVar1[3] = param_4[1];
  puVar1[4] = param_4[2];
  return *(int *)(param_1 + 0x17c) + 0x38;
}


