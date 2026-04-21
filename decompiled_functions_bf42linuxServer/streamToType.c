// Original: streamToType
// Cleaned: streamToType
// Address: 0x08210500


/* dice::ref2::rend::streamToType(std::istream&, dice::ref2::rend::BlendMode&) */

istream * dice::ref2::rend::streamToType(istream *param_1,BlendMode *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  allocator local_18c [16];
  int local_17c [4];
  allocator local_16c [16];
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  allocator local_10c [16];
  int local_fc [4];
  allocator local_ec [16];
  int local_dc [4];
  allocator local_cc [16];
  int local_bc [4];
  allocator local_ac [16];
  int local_9c [4];
  allocator local_8c [16];
  int local_7c [4];
  allocator local_6c [16];
  int local_5c [4];
  allocator local_4c [16];
  int local_3c [4];
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::operator>>(param_1,(string *)local_2c);
  std::string::string((string *)local_3c,"BMZero",local_4c);
  cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_3c);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  if (cVar3 == '\0') {
    std::string::string((string *)local_5c,"BMOne",local_6c);
    cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_5c);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    if (cVar3 == '\0') {
      std::string::string((string *)local_7c,"BMSourceColor",local_8c);
      cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_7c);
      LOCK();
      piVar1 = (int *)(local_7c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      if (cVar3 == '\0') {
        std::string::string((string *)local_9c,"BMInvSourceColor",local_ac);
        cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_9c);
        LOCK();
        piVar1 = (int *)(local_9c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
        }
        if (cVar3 == '\0') {
          std::string::string((string *)local_bc,"BMSourceAlpha",local_cc);
          cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_bc);
          LOCK();
          piVar1 = (int *)(local_bc[0] + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
          }
          if (cVar3 == '\0') {
            std::string::string((string *)local_dc,"BMInvSourceAlpha",local_ec);
            cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_dc);
            LOCK();
            piVar1 = (int *)(local_dc[0] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
            }
            if (cVar3 == '\0') {
              std::string::string((string *)local_fc,"BMDestColor",local_10c);
              cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_fc);
              LOCK();
              piVar1 = (int *)(local_fc[0] + -4);
              iVar2 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar2 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -0xc));
              }
              if (cVar3 == '\0') {
                std::string::string((string *)local_11c,"BMInvDestColor",local_12c);
                cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_11c);
                LOCK();
                piVar1 = (int *)(local_11c[0] + -4);
                iVar2 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar2 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
                }
                if (cVar3 == '\0') {
                  std::string::string((string *)local_13c,"BMDestAlpha",local_14c);
                  cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_13c);
                  LOCK();
                  piVar1 = (int *)(local_13c[0] + -4);
                  iVar2 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (iVar2 < 1) {
                    std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
                  }
                  if (cVar3 == '\0') {
                    std::string::string((string *)local_15c,"BMInvDestAlpha",local_16c);
                    cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_15c);
                    LOCK();
                    piVar1 = (int *)(local_15c[0] + -4);
                    iVar2 = *piVar1;
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (iVar2 < 1) {
                      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
                    }
                    if (cVar3 == '\0') {
                      std::string::string((string *)local_17c,"BMSourceAlphaSaturate",local_18c);
                      cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_17c);
                      LOCK();
                      piVar1 = (int *)(local_17c[0] + -4);
                      iVar2 = *piVar1;
                      *piVar1 = *piVar1 + -1;
                      UNLOCK();
                      if (iVar2 < 1) {
                        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
                      }
                      if (cVar3 != '\0') {
                        *(undefined4 *)param_2 = 0x400;
                      }
                    }
                    else {
                      *(undefined4 *)param_2 = 0x200;
                    }
                  }
                  else {
                    *(undefined4 *)param_2 = 0x100;
                  }
                }
                else {
                  *(undefined4 *)param_2 = 0x80;
                }
              }
              else {
                *(undefined4 *)param_2 = 0x40;
              }
            }
            else {
              *(undefined4 *)param_2 = 0x20;
            }
          }
          else {
            *(undefined4 *)param_2 = 0x10;
          }
        }
        else {
          *(undefined4 *)param_2 = 8;
        }
      }
      else {
        *(undefined4 *)param_2 = 4;
      }
    }
    else {
      *(undefined4 *)param_2 = 2;
    }
  }
  else {
    *(undefined4 *)param_2 = 1;
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return param_1;
}

