// Function: FUN_005b7200
// Address: 005b7200


undefined4 * __thiscall FUN_005b7200(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0xa9) == '\0') {
    uVar1 = *(undefined1 *)(param_2 + 0x2a);
    puVar2 = (undefined4 *)FUN_0045baf0(0xac);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_005b7000(puVar4,param_3,puVar4,param_2 + 3,uVar1);
    }
    if (*(char *)((int)puVar4 + 0xa9) != '\0') {
      puVar4 = puVar2;
    }
    uVar3 = FUN_005b7200(*param_2,puVar2);
    *puVar2 = uVar3;
    uVar3 = FUN_005b7200(param_2[2],puVar2);
    puVar2[2] = uVar3;
  }
  return puVar4;
}


