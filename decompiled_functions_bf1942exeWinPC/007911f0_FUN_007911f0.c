// Function: FUN_007911f0
// Address: 007911f0


void __thiscall FUN_007911f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined1 auStack_4 [4];
  
  local_c = 0;
  uStack_8 = (**(code **)(*(int *)*param_1 + 0xdc))();
  puVar1 = &uStack_8;
  puVar2 = auStack_4;
  FUN_007406b0(*(undefined4 *)(param_4 + 0x214));
  puVar1 = (undefined4 *)FUN_00740a00(puVar2,puVar1);
  local_c = *puVar1;
  FUN_00790240(&local_c,param_2,param_3,param_4);
  return;
}


