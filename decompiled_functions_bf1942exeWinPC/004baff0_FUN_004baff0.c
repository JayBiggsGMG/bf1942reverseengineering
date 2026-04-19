// Function: FUN_004baff0
// Address: 004baff0


undefined4 __thiscall FUN_004baff0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_2);
  if ((iVar1 == 0) && (iVar1 = (**(code **)(*param_1 + 0x18))(0), iVar1 == 0)) {
    return 0;
  }
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x18))(param_2);
  if ((puVar2 == (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x18))(0), puVar2 == (undefined4 *)0x0)) {
    return 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x48))(*(undefined4 *)(iVar1 + 4),*puVar2);
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = FUN_004bae80(unaff_ESI);
  return uVar3;
}


