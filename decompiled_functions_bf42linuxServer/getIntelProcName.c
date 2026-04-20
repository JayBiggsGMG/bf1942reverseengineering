// Original: getIntelProcName
// Cleaned: getIntelProcName
// Address: 0x0841F8E0


/* dice::ref2::io::System::getIntelProcName() */

char * dice::ref2::io::System::getIntelProcName(void)

{
  char *pcVar1;
  bool bVar2;
  
  pcVar1 = "Unknown processor";
  if (m_ProcFamily == 5) {
    if (m_ProcModel == 1) {
      return "Pentium(R)";
    }
    if (m_ProcModel == 2) {
      return "Pentium(R)";
    }
    if ((m_ProcModel == 1) && (m_ProcType == 1)) {
      return "Pentium(R) OverDrive(R)";
    }
    if ((m_ProcModel == 2) && (m_ProcType == 1)) {
      return "Pentium(R) OverDrive(R)";
    }
    if (m_ProcModel == 3) {
      if (m_ProcType == 1) {
        return "Pentium(R) OverDrive(R)";
      }
      return "Pentium(R)";
    }
    pcVar1 = "Pentium(R)";
    bVar2 = m_ProcModel == 4;
  }
  else {
    if (m_ProcFamily < 6) {
      if (m_ProcFamily == 4) {
        if (m_ProcModel == 4) {
          return "486(TM) SL";
        }
        if (m_ProcModel != 7) {
          if (m_ProcModel != 8) {
            return pcVar1;
          }
          return "DX4(TM)";
        }
        return "Write-Back Enhanced DX2(TM)";
      }
      goto LAB_0841f914;
    }
    if (m_ProcFamily != 6) {
      if (m_ProcFamily == 0xf) {
        if (m_ProcFamilyEx != 0) {
          return pcVar1;
        }
        if ((m_ProcModel != 0) && (m_ProcModel != 2)) {
          return pcVar1;
        }
        return "Pentium(R) 4";
      }
      goto LAB_0841f914;
    }
    if (m_ProcModel == 1) {
      return "Pentium(R) Pro";
    }
    if (m_ProcModel == 3) {
      return "Pentium(R) II";
    }
    if (m_ProcModel == 5) {
      return "Pentium(R) II";
    }
    if (m_ProcModel == 6) {
      return "Celeron(TM)";
    }
    if (m_ProcModel == 7) {
      return "Pentium(R) III";
    }
    if (m_ProcModel == 8) {
      return "Pentium(R) III";
    }
    pcVar1 = "Pentium(R) III Xeon";
    bVar2 = m_ProcModel == 10;
  }
  if (bVar2) {
    return pcVar1;
  }
LAB_0841f914:
  return "Unknown processor";
}

