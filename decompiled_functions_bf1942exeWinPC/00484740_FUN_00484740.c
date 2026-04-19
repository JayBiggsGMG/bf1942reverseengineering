// Function: FUN_00484740
// Address: 00484740


int __fastcall FUN_00484740(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_f0 [56];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = FUN_0045baf0(0x20);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  *(int *)(param_1 + 4) = iVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  FUN_004846c0(0);
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  puVar2 = local_f0;
  for (iVar1 = 0x37; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  FUN_00483e70(local_f0);
  return param_1;
}


