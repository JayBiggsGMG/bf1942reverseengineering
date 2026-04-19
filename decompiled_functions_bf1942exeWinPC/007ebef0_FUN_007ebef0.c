// Function: FUN_007ebef0
// Address: 007ebef0


undefined4 __fastcall FUN_007ebef0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = &PTR_FUN_00943cf8;
  }
  *(undefined4 **)(param_1 + 0x30) = puVar1;
  iVar2 = thunk_FUN_0045baf0(0x14);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_007f2360("System",0);
  }
  uVar3 = FUN_007ebab0(uVar3,0);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  iVar2 = thunk_FUN_0045baf0(0xc);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_007f75f0(10);
  }
  *(undefined4 *)(param_1 + 0x44) = uVar3;
  uVar3 = FUN_007ecaf0();
  FUN_007ed340(uVar3);
  return 1;
}


