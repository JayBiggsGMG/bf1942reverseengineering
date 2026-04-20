/*
 * Program: BF1942_r.exe
 * Function: FUN_00602d11
 * Entry: 00602d11
 * Naming: address-based
 */


char * FUN_00602d11(void)

{
  if (DAT_00c4d294 == 4) {
    if (DAT_00c4d298 == 4) {
      return "486(TM) SL";
    }
    if (DAT_00c4d298 == 7) {
      return "Write-Back Enhanced DX2(TM)";
    }
    if (DAT_00c4d298 == 8) {
      return "DX4(TM)";
    }
  }
  else if (DAT_00c4d294 == 5) {
    if ((DAT_00c4d298 == 1) || (DAT_00c4d298 == 2)) {
      return "Pentium(R)";
    }
    if (DAT_00c4d298 == 3) {
      if (DAT_00c4d290 != 1) {
        return "Pentium(R)";
      }
      return "Pentium(R) OverDrive(R)";
    }
    if (DAT_00c4d298 == 4) {
      return "Pentium(R)";
    }
  }
  else if (DAT_00c4d294 == 6) {
    if (DAT_00c4d298 == 1) {
      return "Pentium(R) Pro";
    }
    if ((DAT_00c4d298 == 3) || (DAT_00c4d298 == 5)) {
      return "Pentium(R) II";
    }
    if (DAT_00c4d298 == 6) {
      return "Celeron(TM)";
    }
    if ((DAT_00c4d298 == 7) || (DAT_00c4d298 == 8)) {
      return "Pentium(R) III";
    }
    if (DAT_00c4d298 == 10) {
      return "Pentium(R) III Xeon";
    }
  }
  else if (((DAT_00c4d294 == 0xf) && (DAT_00c4d224 == 0)) &&
          ((DAT_00c4d298 == 0 || (DAT_00c4d298 == 2)))) {
    return "Pentium(R) 4";
  }
  return "Unknown processor";
}


