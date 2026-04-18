// Function: FUN_005ceee0
// Address: 005ceee0


undefined4 * __thiscall FUN_005ceee0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x61) == '\0') {
    uVar1 = *(undefined1 *)(param_2 + 0x18);
    puVar2 = (undefined4 *)FUN_0045baf0(100);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_005cecf0(puVar4,param_3,puVar4,param_2 + 3,uVar1);
    }
    if (*(char *)((int)puVar4 + 0x61) != '\0') {
      puVar4 = puVar2;
    }
    uVar3 = FUN_005ceee0(*param_2,puVar2);
    *puVar2 = uVar3;
    uVar3 = FUN_005ceee0(param_2[2],puVar2);
    puVar2[2] = uVar3;
  }
  return puVar4;
}


