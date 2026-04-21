// Function: FUN_0060c630
// Address: 0060c630


undefined4 __thiscall FUN_0060c630(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_4;
  
  bVar1 = *param_2;
  param_2 = (byte *)(uint)bVar1;
  local_4 = param_1;
  piVar3 = (int *)FUN_0063c8a0(&local_4,&param_2);
  if (((*piVar3 != *(int *)(param_1 + 0xc)) && (iVar2 = *(int *)(*piVar3 + 0x10), iVar2 != 0)) &&
     (*(int *)(iVar2 + 0xb4) == 1)) {
    *(undefined4 *)(iVar2 + 0xb4) = 2;
    FUN_0045f600((uint)bVar1);
    uVar4 = FUN_0060b610();
    *(undefined4 *)(iVar2 + 0x90) = uVar4;
    return 0;
  }
  return 0xb;
}


