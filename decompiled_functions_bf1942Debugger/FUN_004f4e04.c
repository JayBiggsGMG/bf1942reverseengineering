/*
 * Program: BF1942_r.exe
 * Function: FUN_004f4e04
 * Entry: 004f4e04
 * Naming: address-based
 */


int FUN_004f4e04(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  undefined1 local_7c [4];
  undefined4 local_78;
  undefined2 local_74;
  undefined4 local_40;
  undefined1 local_24 [16];
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  iVar5 = FUN_0060382a();
  local_14 = iVar5;
  local_8 = FUN_006037a5();
  if (param_3 != 0) {
    uVar6 = param_3 + iVar5;
    if (local_8 <= (uint)(param_3 + iVar5)) {
      uVar6 = local_8;
    }
    FUN_00603795(uVar6);
  }
  FUN_0060347b(local_24);
  FUN_00603f33();
  cVar4 = FUN_0060386e(0x29);
  if (cVar4 == '\0') {
    FUN_00603fdc();
    if (param_3 != 0) {
      FUN_00603795(local_8);
    }
    iVar5 = 0;
  }
  else {
    FUN_006033c1();
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    puVar7 = (undefined4 *)FUN_004eec75();
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7[3] = 0xffffffff;
      *puVar7 = 0;
      puVar7[1] = 0;
    }
    *(undefined4 *)(in_ECX + 0xd0) = 0xffffffff;
    local_10 = local_10 & 0xffffff00;
    piVar1 = (int *)(in_ECX + 0x50);
    *piVar1 = (int)puVar7;
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfc704,"WriteControlObject");
    }
    if ((*(char *)(in_ECX + 0x88) != '\0') && (*(int *)(in_ECX + 200) != -1)) {
      FUN_006043e2();
      cVar4 = FUN_004f34c2(param_1);
      local_10 = CONCAT31(local_10._1_3_,cVar4);
      if (cVar4 != '\0') {
        *(undefined2 *)(*piVar1 + 8) = *(undefined2 *)(in_ECX + 0xc0);
        *(undefined4 *)(*piVar1 + 0xc) = *(undefined4 *)(in_ECX + 200);
        *(undefined4 *)(*piVar1 + 0x10) = *(undefined4 *)(in_ECX + 0xd0);
      }
      uVar2 = *(undefined4 *)(in_ECX + 200);
      *(undefined4 *)(in_ECX + 200) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0xcc) = uVar2;
    }
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00618534(DAT_00bfc704), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00617943(&DAT_00bfc700,"ResendGhosts");
    }
    if (*(int *)(in_ECX + 0xa8) != 0) {
      local_40 = 0;
      do {
        puVar7 = (undefined4 *)FUN_004f2b84();
        uVar2 = *puVar7;
        uVar3 = puVar7[1];
        FUN_004f18e7();
        local_74 = (undefined2)uVar3;
        local_78 = uVar2;
        cVar4 = FUN_004efca3(param_1,3,local_7c,0);
        if (cVar4 == '\0') break;
      } while (*(int *)(in_ECX + 0xa8) != 0);
    }
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00618534(DAT_00bfc700), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00617943(&DAT_00bfc6fc,"SendGhosts");
    }
    iVar5 = DAT_00c54368;
    local_c = 0x28;
    iVar8 = FUN_004ef056();
    while ((iVar8 != 0 && (0 < local_c))) {
      iVar5 = **(int **)(in_ECX + 0x40);
      FUN_004f4629();
      cVar4 = FUN_004efca3(param_1,*(undefined4 *)(iVar5 + 4),iVar5,0);
      if (cVar4 == '\0') {
        iVar8 = FUN_006037a5();
        iVar9 = FUN_0060382a();
        iVar5 = DAT_00c54368;
        if ((uint)(iVar8 - iVar9) < 3) break;
      }
      else {
        *(char *)(iVar5 + 0x55) = *(char *)(iVar5 + 0x55) + '\x01';
        *(undefined4 *)(iVar5 + 0x4c) = 0;
      }
      local_c = local_c + -1;
      iVar8 = FUN_004ef056();
      iVar5 = DAT_00c54368;
    }
    if ((*(char *)(iVar5 + 0x24c8) != '\0') &&
       (FUN_00618534(DAT_00bfc6fc), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00617943(&DAT_00bfc6f8,"WrapUp");
    }
    if (((char)local_10 == '\0') && (*(int *)(in_ECX + 0x2c) == 0)) {
      FUN_0060349b(local_24);
      FUN_006037a9(local_14);
      if (*(int *)(in_ECX + 0x50) != 0) {
        FUN_004eed87();
        FUN_004eecfe();
      }
    }
    else {
      FUN_004f2b0c(*(undefined4 *)(in_ECX + 0x90),in_ECX + 0x50);
      FUN_00603e0b(local_24);
      FUN_006035fe(in_ECX + 0x80,0x20);
      FUN_00603903(*(undefined4 *)(in_ECX + 0x2c),8);
      FUN_00603ab1(local_10);
      FUN_00603d70();
    }
    *(uint *)(param_2 + 0xc) =
         *(uint *)(param_2 + 0xc) ^
         (*(int *)(in_ECX + 0x2c) << 0x11 ^ *(uint *)(param_2 + 0xc)) & 0x1fe0000;
    FUN_004f4ac8(0);
    FUN_006043e2();
    if (param_3 != 0) {
      FUN_00603795(local_8);
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfc6f8);
    }
    iVar5 = FUN_0060382a();
    iVar5 = iVar5 - local_14;
  }
  return iVar5;
}


