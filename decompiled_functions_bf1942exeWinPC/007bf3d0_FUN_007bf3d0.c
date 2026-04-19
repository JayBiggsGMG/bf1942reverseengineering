// Function: FUN_007bf3d0
// Address: 007bf3d0


void __thiscall FUN_007bf3d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_2 != param_3) {
    puVar1 = param_2 + 0xd;
    puVar3 = param_1;
    puVar4 = param_2;
    for (iVar2 = 0xd; param_2 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}


