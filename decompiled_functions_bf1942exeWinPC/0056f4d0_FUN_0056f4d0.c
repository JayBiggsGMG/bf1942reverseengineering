// Function: FUN_0056f4d0
// Address: 0056f4d0


int __fastcall FUN_0056f4d0(int param_1)

{
  undefined4 *puVar1;
  int local_4;
  
  local_4 = param_1;
  puVar1 = (undefined4 *)FUN_0045baf0(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = puVar1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1;
  }
  *(undefined4 **)(param_1 + 4) = puVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0078ffe0(&local_4,0,0);
    return param_1;
  }
  FUN_0078ffe0(&local_4,*puVar1,puVar1);
  return param_1;
}


