// Function: FUN_00601190
// Address: 00601190


uint FUN_00601190(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_c8 [4];
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_60 [24];
  
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  puVar1 = local_60;
  iVar4 = 8;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  DAT_009bfd54 = 0;
  uVar2 = (**(code **)(*DAT_0097d764 + 0x10))(param_1,local_c8);
  uVar3 = FUN_005fda10(uVar2,param_1);
  if ((char)uVar3 != '\0') {
    uVar3 = FUN_005ff3d0(&stack0xffffff34);
    return uVar3;
  }
  return uVar3 & 0xffffff00;
}


