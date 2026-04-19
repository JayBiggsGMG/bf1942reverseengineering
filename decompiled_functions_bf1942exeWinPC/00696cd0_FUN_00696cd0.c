// Function: FUN_00696cd0
// Address: 00696cd0


int FUN_00696cd0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 local_24 [8];
  undefined1 local_1c [4];
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10 [2];
  undefined4 *local_8;
  
  puVar2 = (undefined4 *)FUN_0045baf0(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = puVar2;
  }
  if (puVar2 + 1 != (undefined4 *)0x0) {
    puVar2[1] = puVar2;
  }
  local_10[0] = *param_1;
  local_14 = 0;
  local_18 = puVar2;
  FUN_006ad000(local_1c);
  piVar3 = (int *)FUN_00696840(local_24,local_10);
  iVar1 = *piVar3;
  if (local_8 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *local_8;
  }
  FUN_0078ffe0(&param_1,uVar4,local_8);
  FUN_0045bb60(local_8);
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar2;
  }
  FUN_0078ffe0(&param_1,uVar4,puVar2);
  FUN_0045bb60(local_18);
  return iVar1 + 0x10;
}


