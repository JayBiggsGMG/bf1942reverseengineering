// Function: FUN_0082ef30
// Address: 0082ef30


int FUN_0082ef30(void)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  undefined1 local_10 [16];
  
  uVar3 = DAT_0095e17c;
  local_10[2] = 0;
  local_10[3] = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  iVar5 = 0;
  do {
    local_10[iVar5] = (char)iVar5;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  sVar1 = CONCAT11(local_10[1],local_10[0]);
  bVar8 = CONCAT13(local_10[3],CONCAT12(local_10[2],sVar1)) == 0x3020100;
  bVar2 = bVar8;
  if (sVar1 == 0x100 && bVar8) {
    bVar2 = bVar8 && ((CONCAT11(local_10[4],local_10[3]) == 0x403 &&
                      CONCAT11(local_10[3],local_10[2]) == 0x302) &&
                     CONCAT11(local_10[2],local_10[1]) == 0x201);
  }
  bVar7 = false;
  if (sVar1 == 0x100 && bVar2) {
    bVar7 = ((CONCAT13(local_10[5],CONCAT12(local_10[4],CONCAT11(local_10[3],local_10[2]))) ==
              0x5040302 &&
             CONCAT13(local_10[4],CONCAT12(local_10[3],CONCAT11(local_10[2],local_10[1]))) ==
             0x4030201) &&
            CONCAT13(local_10[6],CONCAT12(local_10[5],CONCAT11(local_10[4],local_10[3]))) ==
            0x6050403) && bVar8;
  }
  if ((bVar7 != false) && (bVar7 != false)) {
    uVar6 = 0;
    if (DAT_0095e17c != 0) {
      do {
        (&DAT_00a92888)[uVar6] = uVar6 - 3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
    if (((DAT_00a92888 == -3) && (DAT_00a9288c == -2)) && (DAT_00a92890 == -1)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    bVar7 = false;
    if (!bVar2) {
      bVar4 = FUN_0082eda0();
      bVar7 = (bool)(bVar4 & 1);
    }
  }
  return -(uint)(bVar7 != true);
}


