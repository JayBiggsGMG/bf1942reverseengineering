// Function: FUN_0060c350
// Address: 0060c350


uint __thiscall FUN_0060c350(int param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int local_4;
  
  local_4 = param_1;
  puVar2 = (uint *)FUN_0063c8a0(&local_4,&param_2);
  uVar3 = *puVar2;
  if ((uVar3 != *(uint *)(param_1 + 0xc)) && (iVar1 = *(int *)(uVar3 + 0x10), uVar3 = 0, iVar1 != 0)
     ) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x30));
  }
  return uVar3 & 0xffffff00;
}


