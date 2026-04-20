/*
 * Program: BF1942_r.exe
 * Function: FUN_007f4667
 * Entry: 007f4667
 * Naming: address-based
 */


void FUN_007f4667(undefined4 param_1)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint local_1c;
  undefined4 *local_18;
  int local_14;
  int *local_10;
  uint local_c;
  int local_8;
  
  piVar6 = DAT_00d34f40;
  local_10 = DAT_00d34f40;
  uVar3 = FUN_007f2d73();
  if (*(int *)(in_ECX + 0x14) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14);
  }
  local_1c = uVar3;
  if (uVar4 < uVar3) {
    FUN_006364a4(uVar3,0);
    FUN_007f461f(uVar3);
    FUN_006364a4(uVar3,0);
    FUN_006364a4(uVar3,0);
    FUN_007f461f(uVar3);
    FUN_006364a4(uVar3,0);
  }
  local_c = 0;
  if (uVar3 != 0) {
    local_8 = 0;
    do {
      puVar5 = (undefined4 *)(*(int *)(in_ECX + 4) + local_8);
      local_14 = *(int *)(in_ECX + 0x14);
      local_18 = puVar5;
      uVar1 = (**(code **)(*piVar6 + 0x8c))(param_1,puVar5);
      *(undefined1 *)(local_14 + local_c) = uVar1;
      cVar2 = (**(code **)(*piVar6 + 0x98))(param_1,puVar5,&local_28);
      piVar6 = local_10;
      *(char *)(local_c + *(int *)(in_ECX + 0x44)) = cVar2;
      puVar7 = (undefined4 *)(*(int *)(in_ECX + 0x24) + local_8);
      if (cVar2 == '\0') {
        *puVar7 = *puVar5;
        puVar7[1] = puVar5[1];
        puVar7[2] = puVar5[2];
        *(undefined1 *)(local_c + *(int *)(in_ECX + 0x34)) =
             *(undefined1 *)(local_c + *(int *)(in_ECX + 0x14));
      }
      else {
        *puVar7 = local_28;
        puVar7[1] = uStack_24;
        puVar7[2] = uStack_20;
        local_14 = *(int *)(in_ECX + 0x34);
        uVar1 = (**(code **)(*local_10 + 0x8c))(param_1,&local_28);
        *(undefined1 *)(local_14 + local_c) = uVar1;
      }
      uVar3 = local_c;
      (**(code **)(*piVar6 + 0xa8))(param_1,local_18,*(int *)(in_ECX + 0x54) + local_8);
      local_18 = *(undefined4 **)(in_ECX + 100);
      uVar1 = (**(code **)(*piVar6 + 0x8c))(param_1,*(int *)(in_ECX + 0x54) + local_8);
      local_8 = local_8 + 0xc;
      *(undefined1 *)((int)local_18 + uVar3) = uVar1;
      local_c = uVar3 + 1;
      piVar6 = local_10;
    } while (local_c < local_1c);
  }
  return;
}


