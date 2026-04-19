// Function: FUN_007a2140
// Address: 007a2140


void __fastcall FUN_007a2140(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_007a20e0(param_1[2]);
  iVar1 = FUN_0045baf0(0x40);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_007a1760();
  }
  param_1[2] = puVar2;
  *puVar2 = *param_1;
  *(undefined4 *)(param_1[2] + 0x20) = 0;
  *(undefined4 *)(param_1[2] + 0x24) = 1;
  FUN_007a1840(param_1[2]);
  return;
}


