// Function: FUN_007fa140
// Address: 007fa140


undefined4 * __thiscall FUN_007fa140(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x45) == '\0') {
    puVar1 = (undefined4 *)
             FUN_004481a0(puVar3,param_3,puVar3,param_2 + 3,*(undefined1 *)(param_2 + 0x11));
    if (*(char *)((int)puVar3 + 0x45) != '\0') {
      puVar3 = puVar1;
    }
    uVar2 = FUN_007fa140(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_007fa140(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  return puVar3;
}


