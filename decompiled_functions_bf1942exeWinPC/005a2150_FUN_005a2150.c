// Function: FUN_005a2150
// Address: 005a2150


int __thiscall FUN_005a2150(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 != param_2) {
    puVar1 = *(undefined4 **)(param_2 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *puVar1;
    }
    puVar2 = *(undefined4 **)(param_1 + 4);
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *puVar2;
    }
    FUN_00478870(&param_2,uVar3,puVar2);
    uVar3 = 0;
    if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
      uVar3 = **(undefined4 **)(param_1 + 4);
    }
    FUN_0059cd20(uVar3,uVar4,puVar1,param_2);
  }
  return param_1;
}


