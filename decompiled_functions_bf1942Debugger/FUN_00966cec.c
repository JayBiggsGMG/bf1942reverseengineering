/*
 * Program: BF1942_r.exe
 * Function: FUN_00966cec
 * Entry: 00966cec
 * Naming: address-based
 */


int FUN_00966cec(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int local_24 [4];
  int local_14 [2];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = DAT_00c02d7c;
  local_24[0] = 0;
  iVar5 = 0;
  do {
    *(char *)((int)local_24 + iVar5) = (char)iVar5;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  bVar2 = true;
  bVar1 = local_24[0] == 0x3020100 && (short)local_24[0] == 0x100;
  if (local_24[0] == 0x3020100 && (short)local_24[0] == 0x100) {
    iVar5 = 0;
    do {
      *(undefined2 *)((int)&local_c + iVar5 * 2) = *(undefined2 *)((int)local_24 + iVar5);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 4);
    bVar1 = ((local_8._2_2_ == 0x403 && (short)local_8 == 0x302) && local_c._2_2_ == 0x201) &&
            (short)local_c == 0x100;
  }
  bVar7 = false;
  if (bVar1) {
    iVar5 = 0;
    do {
      local_14[iVar5] = *(int *)((int)local_24 + iVar5);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 4);
    bVar7 = ((local_c == 0x5040302 && local_14[1] == 0x4030201) && local_8 == 0x6050403) &&
            local_14[0] == 0x3020100;
  }
  if ((bVar7 != false) && (bVar7 != false)) {
    uVar6 = 0;
    if (DAT_00c02d7c != 0) {
      do {
        (&DAT_00d3db28)[uVar6] = uVar6 - 3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
    if (((DAT_00d3db28 == -3) && (DAT_00d3db2c == -2)) && (DAT_00d3db30 == -1)) {
      bVar2 = false;
    }
    bVar7 = false;
    if (!bVar2) {
      bVar4 = FUN_00966b8d();
      bVar7 = (bool)(bVar4 & 1);
    }
  }
  return -(uint)(bVar7 != true);
}


