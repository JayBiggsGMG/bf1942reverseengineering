// Function: FUN_00665280
// Address: 00665280


void __fastcall FUN_00665280(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)(param_1 + 8);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  puVar1 = param_1 + 0x15;
  iVar3 = 0x6000;
  do {
    *puVar2 = 0;
    *(undefined4 *)(puVar1 + -9) = 0;
    *(undefined4 *)(puVar1 + -5) = 0;
    puVar1[1] = 0xff;
    *puVar1 = 0xff;
    puVar1[-1] = 0xff;
    puVar1[2] = 0xff;
    *(undefined4 *)(puVar1 + 3) = 0;
    *(undefined4 *)(puVar1 + 7) = 0;
    puVar2 = puVar2 + 6;
    puVar1 = puVar1 + 0x18;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(param_1 + 0x90018) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9001c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x90008) = 0;
  param_1[0x9000c] = 1;
  *(undefined4 *)(param_1 + 0x90010) = 7;
  *(undefined4 *)(param_1 + 0x90014) = 8;
  param_1[0x90020] = 0;
  *(undefined4 *)(param_1 + 0x90024) = 1;
  *(undefined4 *)(param_1 + 0x90028) = 1;
  *(undefined4 *)(param_1 + 0x9002c) = 0;
  *(undefined4 *)(param_1 + 0x90030) = 0;
  return;
}


