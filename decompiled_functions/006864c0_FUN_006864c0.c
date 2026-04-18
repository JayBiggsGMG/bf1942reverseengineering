// Function: FUN_006864c0
// Address: 006864c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_006864c0(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_28 [10];
  
  puVar2 = local_28;
  iVar3 = 4;
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = DAT_00959e64 + -1;
  local_34 = _DAT_008c4220 * (float)iVar3;
  local_3c = (float)(iVar3 * param_2) + local_34;
  local_38 = (float)*(int *)(param_1 + 0x40) * _DAT_00a5c444;
  local_34 = (float)(iVar3 * param_3) + local_34;
  uVar1 = FUN_005fc900(&local_3c,(float)iVar3 * _DAT_0091c0d0);
  return uVar1;
}


