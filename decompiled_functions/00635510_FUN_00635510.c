// Function: FUN_00635510
// Address: 00635510


void __fastcall FUN_00635510(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0045baf0(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_LAB_00916c58;
    puVar1[1] = 1;
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[3] = 0;
    puVar1[9] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[3] = param_1;
    *(undefined1 *)(puVar1 + 2) = 0;
    return;
  }
  uRam0000000c = param_1;
  uRam00000008 = 0;
  return;
}


