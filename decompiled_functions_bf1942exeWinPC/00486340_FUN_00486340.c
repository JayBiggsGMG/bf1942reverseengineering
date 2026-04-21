// Function: FUN_00486340
// Address: 00486340


void __thiscall FUN_00486340(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int local_38;
  int local_34 [2];
  undefined1 local_2c [4];
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 local_10;
  undefined1 local_c [4];
  undefined4 *local_8;
  
  local_34[0] = param_1 + 0x48;
  FUN_00485710(&local_38,&param_2);
  if (local_38 != *(int *)(param_1 + 0x4c)) {
    iVar2 = *(int *)(local_38 + 0x14);
    iVar3 = *(int *)(iVar2 + 4);
    piVar4 = (int *)FUN_0045baf0(0xc);
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar2;
      piVar4[1] = iVar3;
      piVar4[2] = param_3;
    }
    FUN_0056e820(1);
    *(int **)(iVar2 + 4) = piVar4;
    *(int **)piVar4[1] = piVar4;
    return;
  }
  puVar5 = (undefined4 *)FUN_0045baf0(0xc);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = puVar5;
  }
  puVar1 = puVar5 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = puVar5;
  }
  uVar7 = *puVar1;
  local_24 = 0;
  local_28 = puVar5;
  puVar6 = (undefined4 *)FUN_0045baf0(0xc);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = puVar5;
    puVar6[1] = uVar7;
    puVar6[2] = param_3;
  }
  FUN_0056e820(1);
  *puVar1 = puVar6;
  *(undefined4 **)puVar6[1] = puVar6;
  FUN_006ad000(local_2c);
  local_10 = param_2;
  FUN_006ad000(&local_20);
  if (local_1c == (undefined4 *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *local_1c;
  }
  FUN_0078ffe0(&param_3,uVar7,local_1c);
  FUN_0045bb60(local_1c);
  local_20 = local_10;
  FUN_006ad000(local_c);
  FUN_004861e0(local_34,&local_20);
  if (local_18 == (undefined4 *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *local_18;
  }
  FUN_0078ffe0(&param_3,uVar7,local_18);
  FUN_0045bb60(local_18);
  if (local_8 == (undefined4 *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *local_8;
  }
  FUN_0078ffe0(&param_3,uVar7,local_8);
  FUN_0045bb60(local_8);
  if (local_28 == (undefined4 *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *local_28;
  }
  FUN_0078ffe0(&param_3,uVar7,local_28);
  FUN_0045bb60(local_28);
  return;
}


