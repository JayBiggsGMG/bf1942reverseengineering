// Function: FUN_007a7940
// Address: 007a7940


int __thiscall FUN_007a7940(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int local_28;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = (undefined4 *)FUN_0045baf0(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = puVar1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1;
  }
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_28 = FUN_0045baf0(0xc);
  if (local_28 == 0) {
    local_28 = 0;
  }
  else {
    iVar2 = FUN_0045baf0(0x10);
    if (iVar2 != 0) {
      *(int *)iVar2 = iVar2;
    }
    if ((int *)(iVar2 + 4) != (int *)0x0) {
      *(int *)(iVar2 + 4) = iVar2;
    }
    *(int *)(local_28 + 4) = iVar2;
    *(undefined4 *)(local_28 + 8) = 0;
  }
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (puVar3 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)*puVar3;
  }
  if (puVar6 != puVar3) {
    do {
      FUN_0074f680();
      FUN_0054f260(&local_c);
      FUN_0074f6a0();
      uVar4 = puVar1[1];
      puVar3 = (undefined4 *)FUN_0045baf0(0x10);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = puVar1;
        puVar3[1] = uVar4;
        puVar3[2] = 0;
        puVar3[3] = 0;
      }
      FUN_0078bce0(1);
      puVar1[1] = puVar3;
      *(undefined4 **)puVar3[1] = puVar3;
      puVar6 = (undefined4 *)*puVar6;
    } while (puVar6 != *(undefined4 **)(param_1 + 4));
  }
  puVar3 = *(undefined4 **)(local_28 + 4);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar3;
  }
  FUN_0078ffe0(&param_2,uVar4,puVar3);
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar1;
  }
  puVar3 = *(undefined4 **)(local_28 + 4);
  if (puVar3 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *puVar3;
  }
  FUN_0078ffe0(&param_2,uVar5,puVar3);
  if (*(undefined4 **)(local_28 + 4) == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = **(undefined4 **)(local_28 + 4);
  }
  FUN_00760390(uVar5,uVar4,puVar1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar1;
  }
  FUN_0078ffe0(&param_2,uVar4,puVar1);
  FUN_0045bb60(puVar1);
  return local_28;
}


