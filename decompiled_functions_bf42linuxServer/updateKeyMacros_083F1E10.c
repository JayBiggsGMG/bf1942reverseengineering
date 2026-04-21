// Original: updateKeyMacros
// Cleaned: updateKeyMacros
// Address: 0x083F1E10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::OldConsole::updateKeyMacros(dice::ref2::io::GameInput const&) */

void __thiscall dice::ref2::io::OldConsole::updateKeyMacros(OldConsole *this,GameInput *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  OldConsole *pOVar4;
  int iVar5;
  bool bVar6;
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  allocator local_fc [16];
  int local_ec [4];
  allocator local_dc [16];
  int local_cc [4];
  allocator local_bc [16];
  int local_ac [4];
  allocator local_9c [16];
  int local_8c [4];
  allocator local_7c [16];
  int local_6c [4];
  allocator local_5c [16];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  uVar2 = *(uint *)(param_1 + 0xbc);
  uVar3 = *(uint *)(param_1 + 0xc0);
  if ((uVar2 >> 7 & 1) == 0) {
    bVar6 = false;
  }
  else {
    bVar6 = _DAT_086648e8 < *(float *)(param_1 + 0x1c);
  }
  if ((bVar6) && (*(int *)(*(int *)(this + 0x188) + -0xc) != 0)) {
    std::string::string((string *)local_2c,"",local_3c);
    std::string::string((string *)local_4c,"",local_5c);
    std::string::string((string *)local_6c,"",local_7c);
    std::string::string((string *)local_8c,"",local_9c);
    std::string::string((string *)local_ac,"",local_bc);
    std::string::string((string *)local_cc,"",local_dc);
    std::string::string((string *)local_ec,"",local_fc);
    std::string::string((string *)local_10c,"",local_11c);
    (**(code **)(*(int *)this + 0x24))
              (this,this + 0x188,(string *)local_10c,(string *)local_ec,local_cc,local_ac,local_8c,
               local_6c,local_4c,local_2c,&Console::ignoredString_);
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_cc[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
  }
  else {
    if ((uVar2 & 0x100) == 0) {
      bVar6 = false;
    }
    else {
      bVar6 = _DAT_086648e8 < *(float *)(param_1 + 0x20);
    }
    if ((bVar6) && (pOVar4 = this + 0x18c, *(int *)(*(int *)(this + 0x18c) + -0xc) != 0)) {
      std::string::string((string *)local_12c,"",local_11c);
      std::string::string((string *)local_10c,"",local_fc);
      std::string::string((string *)local_ec,"",local_dc);
      std::string::string((string *)local_cc,"",local_bc);
      std::string::string((string *)local_ac,"",local_9c);
      std::string::string((string *)local_8c,"",local_7c);
      std::string::string((string *)local_6c,"",local_5c);
      std::string::string((string *)local_4c,"",local_3c);
      iVar5 = *(int *)this;
    }
    else {
      if ((uVar2 >> 9 & 1) == 0) {
        bVar6 = false;
      }
      else {
        bVar6 = _DAT_086648e8 < *(float *)(param_1 + 0x24);
      }
      if ((bVar6) && (pOVar4 = this + 400, *(int *)(*(int *)(this + 400) + -0xc) != 0)) {
        std::string::string((string *)local_12c,"",local_11c);
        std::string::string((string *)local_10c,"",local_fc);
        std::string::string((string *)local_ec,"",local_dc);
        std::string::string((string *)local_cc,"",local_bc);
        std::string::string((string *)local_ac,"",local_9c);
        std::string::string((string *)local_8c,"",local_7c);
        std::string::string((string *)local_6c,"",local_5c);
        std::string::string((string *)local_4c,"",local_3c);
        iVar5 = *(int *)this;
      }
      else {
        if ((uVar2 >> 10 & 1) == 0) {
          bVar6 = false;
        }
        else {
          bVar6 = _DAT_086648e8 < *(float *)(param_1 + 0x28);
        }
        if ((bVar6) && (pOVar4 = this + 0x194, *(int *)(*(int *)(this + 0x194) + -0xc) != 0)) {
          std::string::string((string *)local_12c,"",local_11c);
          std::string::string((string *)local_10c,"",local_fc);
          std::string::string((string *)local_ec,"",local_dc);
          std::string::string((string *)local_cc,"",local_bc);
          std::string::string((string *)local_ac,"",local_9c);
          std::string::string((string *)local_8c,"",local_7c);
          std::string::string((string *)local_6c,"",local_5c);
          std::string::string((string *)local_4c,"",local_3c);
          iVar5 = *(int *)this;
        }
        else {
          if ((uVar2 >> 0xb & 1) == 0) {
            bVar6 = false;
          }
          else {
            bVar6 = _DAT_086648e8 < *(float *)(param_1 + 0x2c);
          }
          if ((bVar6) && (pOVar4 = this + 0x198, *(int *)(*(int *)(this + 0x198) + -0xc) != 0)) {
            std::string::string((string *)local_12c,"",local_11c);
            std::string::string((string *)local_10c,"",local_fc);
            std::string::string((string *)local_ec,"",local_dc);
            std::string::string((string *)local_cc,"",local_bc);
            std::string::string((string *)local_ac,"",local_9c);
            std::string::string((string *)local_8c,"",local_7c);
            std::string::string((string *)local_6c,"",local_5c);
            std::string::string((string *)local_4c,"",local_3c);
            iVar5 = *(int *)this;
          }
          else {
            if ((uVar3 >> 7 & 1) == 0) {
              bVar6 = false;
            }
            else {
              bVar6 = _DAT_086648e8 < *(float *)(param_1 + 0x9c);
            }
            if ((bVar6) && (pOVar4 = this + 0x19c, *(int *)(*(int *)(this + 0x19c) + -0xc) != 0)) {
              std::string::string((string *)local_12c,"",local_11c);
              std::string::string((string *)local_10c,"",local_fc);
              std::string::string((string *)local_ec,"",local_dc);
              std::string::string((string *)local_cc,"",local_bc);
              std::string::string((string *)local_ac,"",local_9c);
              std::string::string((string *)local_8c,"",local_7c);
              std::string::string((string *)local_6c,"",local_5c);
              std::string::string((string *)local_4c,"",local_3c);
              iVar5 = *(int *)this;
            }
            else {
              if ((uVar3 & 0x100) == 0) {
                bVar6 = false;
              }
              else {
                bVar6 = _DAT_086648e8 < *(float *)(param_1 + 0xa0);
              }
              if ((bVar6) && (pOVar4 = this + 0x1a0, *(int *)(*(int *)(this + 0x1a0) + -0xc) != 0))
              {
                std::string::string((string *)local_12c,"",local_11c);
                std::string::string((string *)local_10c,"",local_fc);
                std::string::string((string *)local_ec,"",local_dc);
                std::string::string((string *)local_cc,"",local_bc);
                std::string::string((string *)local_ac,"",local_9c);
                std::string::string((string *)local_8c,"",local_7c);
                std::string::string((string *)local_6c,"",local_5c);
                std::string::string((string *)local_4c,"",local_3c);
                iVar5 = *(int *)this;
              }
              else {
                if ((uVar3 >> 9 & 1) == 0) {
                  bVar6 = false;
                }
                else {
                  bVar6 = _DAT_086648e8 < *(float *)(param_1 + 0xa4);
                }
                if ((bVar6) && (pOVar4 = this + 0x1a4, *(int *)(*(int *)(this + 0x1a4) + -0xc) != 0)
                   ) {
                  std::string::string((string *)local_12c,"",local_11c);
                  std::string::string((string *)local_10c,"",local_fc);
                  std::string::string((string *)local_ec,"",local_dc);
                  std::string::string((string *)local_cc,"",local_bc);
                  std::string::string((string *)local_ac,"",local_9c);
                  std::string::string((string *)local_8c,"",local_7c);
                  std::string::string((string *)local_6c,"",local_5c);
                  std::string::string((string *)local_4c,"",local_3c);
                  iVar5 = *(int *)this;
                }
                else {
                  if ((uVar3 >> 10 & 1) == 0) {
                    bVar6 = false;
                  }
                  else {
                    bVar6 = _DAT_086648e8 < *(float *)(param_1 + 0xa8);
                  }
                  if ((bVar6) &&
                     (pOVar4 = this + 0x1a8, *(int *)(*(int *)(this + 0x1a8) + -0xc) != 0)) {
                    std::string::string((string *)local_12c,"",local_11c);
                    std::string::string((string *)local_10c,"",local_fc);
                    std::string::string((string *)local_ec,"",local_dc);
                    std::string::string((string *)local_cc,"",local_bc);
                    std::string::string((string *)local_ac,"",local_9c);
                    std::string::string((string *)local_8c,"",local_7c);
                    std::string::string((string *)local_6c,"",local_5c);
                    std::string::string((string *)local_4c,"",local_3c);
                    iVar5 = *(int *)this;
                  }
                  else {
                    if ((uVar3 >> 0xb & 1) == 0) {
                      bVar6 = false;
                    }
                    else {
                      bVar6 = _DAT_086648e8 < *(float *)(param_1 + 0xac);
                    }
                    if ((bVar6) &&
                       (pOVar4 = this + 0x1ac, *(int *)(*(int *)(this + 0x1ac) + -0xc) != 0)) {
                      std::string::string((string *)local_12c,"",local_11c);
                      std::string::string((string *)local_10c,"",local_fc);
                      std::string::string((string *)local_ec,"",local_dc);
                      std::string::string((string *)local_cc,"",local_bc);
                      std::string::string((string *)local_ac,"",local_9c);
                      std::string::string((string *)local_8c,"",local_7c);
                      std::string::string((string *)local_6c,"",local_5c);
                      std::string::string((string *)local_4c,"",local_3c);
                      iVar5 = *(int *)this;
                    }
                    else {
                      if ((uVar3 >> 0xc & 1) == 0) {
                        bVar6 = false;
                      }
                      else {
                        bVar6 = _DAT_086648e8 < *(float *)(param_1 + 0xb0);
                      }
                      if ((bVar6) &&
                         (pOVar4 = this + 0x1b0, *(int *)(*(int *)(this + 0x1b0) + -0xc) != 0)) {
                        std::string::string((string *)local_12c,"",local_11c);
                        std::string::string((string *)local_10c,"",local_fc);
                        std::string::string((string *)local_ec,"",local_dc);
                        std::string::string((string *)local_cc,"",local_bc);
                        std::string::string((string *)local_ac,"",local_9c);
                        std::string::string((string *)local_8c,"",local_7c);
                        std::string::string((string *)local_6c,"",local_5c);
                        std::string::string((string *)local_4c,"",local_3c);
                        iVar5 = *(int *)this;
                      }
                      else {
                        if ((*(uint *)(param_1 + 0xc0) >> 0xd & 1) == 0) {
                          bVar6 = false;
                        }
                        else {
                          bVar6 = _DAT_086648e8 < *(float *)(param_1 + 0xb4);
                        }
                        if (!bVar6) {
                          return;
                        }
                        pOVar4 = this + 0x1b4;
                        if (*(int *)(*(int *)(this + 0x1b4) + -0xc) == 0) {
                          return;
                        }
                        std::string::string((string *)local_12c,"",local_11c);
                        std::string::string((string *)local_10c,"",local_fc);
                        std::string::string((string *)local_ec,"",local_dc);
                        std::string::string((string *)local_cc,"",local_bc);
                        std::string::string((string *)local_ac,"",local_9c);
                        std::string::string((string *)local_8c,"",local_7c);
                        std::string::string((string *)local_6c,"",local_5c);
                        std::string::string((string *)local_4c,"",local_3c);
                        iVar5 = *(int *)this;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    (**(code **)(iVar5 + 0x24))
              (this,pOVar4,local_4c,local_6c,local_8c,local_ac,local_cc,local_ec,local_10c,local_12c
               ,&Console::ignoredString_);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_cc[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    local_2c[0] = local_12c[0];
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
      local_2c[0] = local_12c[0];
    }
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

