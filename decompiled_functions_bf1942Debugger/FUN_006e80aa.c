/*
 * Program: BF1942_r.exe
 * Function: FUN_006e80aa
 * Entry: 006e80aa
 * Naming: address-based
 */


undefined4 FUN_006e80aa(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  undefined1 local_450 [1026];
  undefined1 local_4e;
  undefined1 local_4d;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  uint local_2a;
  undefined1 local_24;
  undefined1 local_23;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined4 local_1a;
  int local_16;
  undefined4 local_12;
  ushort local_e;
  ushort local_c;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(local_450,4);
    if (((uVar2 < 4) || (iVar3 = memcmp(local_450,&DAT_00bfe3a0,4), iVar3 != 0)) ||
       (iVar3 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(&local_24,0x1a), iVar3 != 0x1a)) {
      return 1;
    }
    uVar2 = (uint)local_c + (uint)local_e + local_16 + 0x1e + local_8;
    if (0x400 < local_e) {
      return 0;
    }
    uVar5 = (uint)local_e;
    uVar4 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(local_450,uVar5);
    if (uVar4 < uVar5) break;
    local_450[uVar5] = 0;
    if ((local_450[uVar5 - 1] != '/') && (local_450[uVar5 - 1] != '\\')) {
      memset(local_450 + 0x400,0,0x2a);
      local_4e = local_24;
      local_4d = local_23;
      local_4c = local_22;
      local_4a = local_20;
      local_48 = local_1e;
      local_46 = local_1c;
      local_44 = local_1a;
      local_40 = local_16;
      local_3c = local_12;
      local_2a = local_8;
    }
    local_8 = uVar2;
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))(0,uVar2);
    if ((cVar1 == '\0') != uVar2) {
      return 0;
    }
  }
  return 0;
}


