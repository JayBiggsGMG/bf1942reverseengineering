// Function: FUN_00791260
// Address: 00791260


void __thiscall FUN_00791260(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 uStack_8;
  undefined1 auStack_4 [4];
  
  uStack_8 = (**(code **)(*(int *)*param_1 + 0xdc))();
  iVar1 = param_4;
  puVar2 = &uStack_8;
  puVar3 = auStack_4;
  FUN_007406a0(*(undefined4 *)(param_4 + 0x214));
  puVar2 = (undefined4 *)FUN_00740a00(puVar3,puVar2);
  param_4 = *puVar2;
  FUN_007902f0(param_2,&param_4,param_3,iVar1);
  return;
}


