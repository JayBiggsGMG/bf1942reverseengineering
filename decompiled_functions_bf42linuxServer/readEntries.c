// Original: readEntries
// Cleaned: readEntries
// Address: 0x08430B20


/* dice::ref2::io::ZipArchive::readEntries() */

undefined4 __regparm2 dice::ref2::io::ZipArchive::readEntries(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_EDX;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  bool bVar9;
  bool bVar10;
  int in_stack_00000004;
  uint local_470;
  undefined1 local_46c;
  undefined1 local_46b;
  undefined2 local_46a;
  undefined4 local_468;
  undefined2 uStack_466;
  int local_45e;
  undefined4 local_45a;
  ushort local_456;
  uint local_454;
  undefined4 local_44c;
  undefined2 local_448;
  undefined2 local_446;
  undefined2 local_444;
  int local_43c;
  undefined4 local_438;
  uint local_426;
  byte abStack_41d [1037];
  
  local_470 = 0;
  do {
    uVar1 = (**(code **)(**(int **)(in_stack_00000004 + 0x10) + 0xc))
                      (*(int **)(in_stack_00000004 + 0x10),abStack_41d + 1,4,in_EDX);
    bVar9 = uVar1 < 3;
    bVar10 = uVar1 == 3;
    if (uVar1 < 4) {
      return 1;
    }
    pbVar5 = abStack_41d;
    iVar3 = 4;
    pbVar6 = &headerLocal;
    do {
      pbVar5 = pbVar5 + 1;
      pbVar7 = pbVar6;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pbVar7 = pbVar6 + 1;
      bVar9 = *pbVar5 < *pbVar6;
      bVar10 = *pbVar5 == *pbVar6;
      pbVar6 = pbVar7;
    } while (bVar10);
    if ((!bVar9 && !bVar10) != bVar9) {
      return 1;
    }
    iVar3 = (**(code **)(**(int **)(in_stack_00000004 + 0x10) + 0xc))
                      (*(int **)(in_stack_00000004 + 0x10),&local_46c,0x1a,pbVar7);
    if (iVar3 != 0x1a) {
      return 1;
    }
    uVar1 = local_470 + local_456 + (local_454 & 0xffff) + local_45e + 0x1e;
    if (0x400 < local_456) {
      return 0;
    }
    uVar2 = (**(code **)(**(int **)(in_stack_00000004 + 0x10) + 0xc))
                      (*(int **)(in_stack_00000004 + 0x10),abStack_41d + 1,(uint)local_456,pbVar7);
    uVar4 = (uint)local_456;
    if (uVar2 < uVar4) {
      return 0;
    }
    abStack_41d[uVar4 + 1] = 0;
    if ((abStack_41d[uVar4] != 0x2f) && (abStack_41d[uVar4] != 0x5c)) {
      puVar8 = &local_44c;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      *(undefined2 *)puVar8 = 0;
      local_44c._2_1_ = local_46c;
      local_426 = local_470;
      local_44c._3_1_ = local_46b;
      local_448 = local_46a;
      local_446 = (undefined2)local_468;
      local_444 = uStack_466;
      local_43c = local_45e;
      local_438 = local_45a;
    }
    uVar2 = (**(code **)(**(int **)(in_stack_00000004 + 0x10) + 0x28))
                      (*(int **)(in_stack_00000004 + 0x10),0,uVar1,0);
    in_EDX = 0;
    local_470 = uVar1;
    if (((uVar2 ^ 1) & 0xff) != uVar1) {
      return 0;
    }
  } while( true );
}

