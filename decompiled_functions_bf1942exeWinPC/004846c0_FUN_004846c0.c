// Function: FUN_004846c0
// Address: 004846c0


void __thiscall FUN_004846c0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_f4 [4];
  undefined4 local_f0 [56];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (puVar3 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar3;
  }
  FUN_0078ffe0(local_f4,uVar1,puVar3);
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  puVar3 = local_f0;
  for (iVar2 = 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  FUN_00483e70(local_f0);
  return;
}


