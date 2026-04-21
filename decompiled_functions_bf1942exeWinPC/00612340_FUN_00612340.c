// Function: FUN_00612340
// Address: 00612340


void __fastcall FUN_00612340(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_a8 [20];
  undefined4 local_50 [20];
  
  for (iVar1 = param_1[3]; iVar1 != param_1[4]; iVar1 = iVar1 + 0x50) {
    *(undefined4 *)(*(int *)(iVar1 + 0x4c) * 0xe8 + 0xe0 + *param_1) = 0xffffffff;
  }
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  puVar2 = local_50;
  puVar3 = auStack_a8;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00611bb0(0);
  return;
}


