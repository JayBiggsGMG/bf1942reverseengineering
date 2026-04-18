// Function: FUN_00581de0
// Address: 00581de0


char * FUN_00581de0(void)

{
  switch(DAT_009a2314) {
  case 4:
    if (DAT_009a2318 == 4) {
      return "486(TM) SL";
    }
    if (DAT_009a2318 == 7) {
      return "Write-Back Enhanced DX2(TM)";
    }
    if (DAT_009a2318 == 8) {
      return "DX4(TM)";
    }
    break;
  case 5:
    if ((DAT_009a2318 != 1) && (DAT_009a2318 != 2)) {
      if (DAT_009a2318 == 3) {
        if (DAT_009a2310 == 1) {
          return "Pentium(R) OverDrive(R)";
        }
      }
      else if (DAT_009a2318 != 4) break;
    }
    return "Pentium(R)";
  case 6:
    if (DAT_009a2318 == 1) {
      return "Pentium(R) Pro";
    }
    if ((DAT_009a2318 == 3) || (DAT_009a2318 == 5)) {
      return "Pentium(R) II";
    }
    if (DAT_009a2318 == 6) {
      return "Celeron(TM)";
    }
    if ((DAT_009a2318 == 7) || (DAT_009a2318 == 8)) {
      return "Pentium(R) III";
    }
    if (DAT_009a2318 == 10) {
      return "Pentium(R) III Xeon";
    }
    break;
  case 0xf:
    if (DAT_009a22a4 == 0) {
      if (DAT_009a2318 == 0) {
        return "Pentium(R) 4";
      }
      if (DAT_009a2318 == 2) {
        return "Pentium(R) 4";
      }
    }
  }
  return "Unknown processor";
}


