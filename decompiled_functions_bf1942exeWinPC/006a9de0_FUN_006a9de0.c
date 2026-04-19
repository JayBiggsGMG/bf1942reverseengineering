// Function: FUN_006a9de0
// Address: 006a9de0


void __thiscall FUN_006a9de0(int param_1,char param_2)

{
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  
  cVar1 = *(char *)(*(int *)(param_1 + 0x3c) + 0xed);
  *(bool *)(*(int *)(param_1 + 0x3c) + 0xed) = param_2 == '\x04';
  if ((param_2 == '\x04') && (cVar1 == '\0')) {
    *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0x3d) = 1;
  }
  uVar2 = FUN_0045d050();
  *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0xee) = uVar2;
  bVar3 = param_2 != '\0';
  *(bool *)(param_1 + 0x53) = bVar3;
  *(bool *)(param_1 + 0x50) = bVar3;
  *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0x3f) = 1;
  *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0x40) = 1;
  FUN_006df3b0(bVar3);
  if (param_2 != '\0') {
    *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0xf8) = *(undefined1 *)(param_1 + 0x50);
  }
  return;
}


