// Function: FUN_007ca5a0
// Address: 007ca5a0


void __thiscall FUN_007ca5a0(int param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  bVar3 = true;
  if (*(char *)((int)puVar2[1] + 0x1d) == '\0') {
    puVar1 = (undefined4 *)puVar2[1];
    do {
      puVar2 = puVar1;
      bVar3 = *param_3 < (uint)puVar2[3];
      if (bVar3) {
        puVar1 = (undefined4 *)*puVar2;
      }
      else {
        puVar1 = (undefined4 *)puVar2[2];
      }
    } while (*(char *)((int)puVar1 + 0x1d) == '\0');
  }
  puVar2 = (undefined4 *)FUN_007ca360(&param_3,bVar3,puVar2,param_3);
  *param_2 = *puVar2;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}


