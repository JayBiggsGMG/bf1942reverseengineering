/*
 * Program: Battlefield 1942
 * Function: dice::bf::convertToBlendFunc
 * Entry: 0053f0e8
 * Naming: semantic
 */


/* dice::bf::convertToBlendFunc(std::string const&) */

undefined8 dice::bf::convertToBlendFunc(string *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar4;
  undefined8 uVar3;
  
  lVar1 = (longlong)(int)param_1;
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar2 = lVar1 + 1;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_1 + 8);
  }
  iVar4 = _stricmp(uVar2,"ONE");
  if (iVar4 == 0) {
    uVar3 = 2;
  }
  else {
    if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
      uVar2 = lVar1 + 1;
    }
    else {
      uVar2 = (ulonglong)*(uint *)(param_1 + 8);
    }
    iVar4 = _stricmp(uVar2,"ZERO");
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    else {
      if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
        uVar2 = lVar1 + 1;
      }
      else {
        uVar2 = (ulonglong)*(uint *)(param_1 + 8);
      }
      iVar4 = _stricmp(uVar2,"SRC_ALPHA");
      if (iVar4 == 0) {
        uVar3 = 7;
      }
      else {
        if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
          uVar2 = lVar1 + 1;
        }
        else {
          uVar2 = (ulonglong)*(uint *)(param_1 + 8);
        }
        iVar4 = _stricmp(uVar2,"ONE_MINUS_SRC_ALPHA");
        if (iVar4 == 0) {
          uVar3 = 8;
        }
        else {
          if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
            uVar2 = lVar1 + 1;
          }
          else {
            uVar2 = (ulonglong)*(uint *)(param_1 + 8);
          }
          iVar4 = _stricmp(uVar2,"DSTALPHA");
          if (iVar4 == 0) {
            uVar3 = 9;
          }
          else {
            if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
              uVar2 = lVar1 + 1;
            }
            else {
              uVar2 = (ulonglong)*(uint *)(param_1 + 8);
            }
            iVar4 = _stricmp(uVar2,"ONE_MINUS_DST_ALPHA");
            if (iVar4 == 0) {
              uVar3 = 10;
            }
            else {
              if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
                uVar2 = lVar1 + 1;
              }
              else {
                uVar2 = (ulonglong)*(uint *)(param_1 + 8);
              }
              iVar4 = _stricmp(uVar2,"SRC_COLOR");
              if (iVar4 == 0) {
                uVar3 = 3;
              }
              else {
                if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
                  uVar2 = lVar1 + 1;
                }
                else {
                  uVar2 = (ulonglong)*(uint *)(param_1 + 8);
                }
                iVar4 = _stricmp(uVar2,"ONE_MINUS_SRC_COLOR");
                if (iVar4 == 0) {
                  uVar3 = 4;
                }
                else {
                  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
                    uVar2 = lVar1 + 1;
                  }
                  else {
                    uVar2 = (ulonglong)*(uint *)(param_1 + 8);
                  }
                  iVar4 = _stricmp(uVar2,"DST_COLOR");
                  if (iVar4 == 0) {
                    uVar3 = 5;
                  }
                  else {
                    if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
                      uVar2 = lVar1 + 1;
                    }
                    else {
                      uVar2 = (ulonglong)*(uint *)(param_1 + 8);
                    }
                    iVar4 = _stricmp(uVar2,"ONE_MINUS_DST_COLOR");
                    if (iVar4 == 0) {
                      uVar3 = 6;
                    }
                    else {
                      if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
                        uVar2 = lVar1 + 1;
                      }
                      else {
                        uVar2 = (ulonglong)*(uint *)(param_1 + 8);
                      }
                      iVar4 = _stricmp(uVar2,"SRC_ALPHA_SATURATE");
                      if (iVar4 == 0) {
                        uVar3 = 0xb;
                      }
                      else {
                        uVar3 = 0;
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
  }
  return uVar3;
}


