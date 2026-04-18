// Function: FUN_0079b730
// Address: 0079b730


uint FUN_0079b730(uint *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_c [12];
  
  uVar2 = ~DAT_00a89928;
  if (((*param_1 & uVar2) == 0) && (uVar2 = param_1[2], (~DAT_00a89924 & uVar2) == 0)) {
    iVar3 = FUN_007cb1f0(param_1);
    if (iVar3 == -1) {
      return 0xffffff00;
    }
    puVar4 = (undefined4 *)FUN_0079b150(local_c,param_1,iVar3);
    *param_2 = *puVar4;
    param_2[1] = puVar4[1];
    uVar1 = puVar4[2];
    param_2[2] = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}


