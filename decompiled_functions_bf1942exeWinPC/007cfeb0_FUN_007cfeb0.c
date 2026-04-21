// Function: FUN_007cfeb0
// Address: 007cfeb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_007cfeb0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = FUN_007ec100(param_2,param_3);
  if (cVar2 == '\0') {
    return 0;
  }
  if ((_DAT_00a8e5ec & 1) == 0) {
    _DAT_00a8e5ec = _DAT_00a8e5ec | 1;
    FUN_007edf40("dice::meme::ListBoxData");
    _DAT_00a8e5dc = &PTR_LAB_0093caa4;
    _atexit(FUN_008c1ae0);
  }
  cVar2 = (**(code **)(*param_3 + 0x6c))
                    (param_2,(int *)(param_1 + 0x14),"Listbox data",&DAT_00a8e5dc);
  if (cVar2 != '\0') {
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0xc) = param_1;
    }
    cVar2 = (**(code **)(*param_3 + 0x50))(param_2,param_1 + 0x30,&DAT_0093cdcc);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_3 + 0x68))(param_2,param_1 + 0x34,"Select action",0);
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*param_3 + 0x68))(param_2,param_1 + 0x38,"Focus action",0);
        if (cVar2 != '\0') {
          cVar2 = (**(code **)(*param_3 + 0x54))(param_2,param_1 + 0x4c,"Step sound");
          if (cVar2 != '\0') {
            cVar2 = (**(code **)(*param_3 + 0x54))(param_2,param_1 + 0x50,"Select sound");
            if (cVar2 != '\0') {
              cVar2 = (**(code **)(*param_3 + 0x54))(param_2,param_1 + 0x54,"Failed select sound");
              if (cVar2 != '\0') {
                cVar2 = (**(code **)(*param_3 + 0x34))(param_1 + 0x18,"Row height");
                if (cVar2 != '\0') {
                  cVar2 = (**(code **)(*param_3 + 0x38))(param_1 + 0x78,"IsSelectable");
                  if (cVar2 != '\0') {
                    cVar2 = (**(code **)(*param_3 + 0x38))(param_1 + 0x79,"Border or not");
                    if (cVar2 != '\0') {
                      cVar2 = (**(code **)(*param_3 + 0x34))(param_1 + 0x7c,"Background color red");
                      if (cVar2 != '\0') {
                        cVar2 = (**(code **)(*param_3 + 0x34))
                                          (param_1 + 0x80,"Background color green");
                        if (cVar2 != '\0') {
                          cVar2 = (**(code **)(*param_3 + 0x34))
                                            (param_1 + 0x84,"Background color blue");
                          if (cVar2 != '\0') {
                            cVar2 = (**(code **)(*param_3 + 0x34))
                                              (param_1 + 0x88,"Background color alpha");
                            if (cVar2 != '\0') {
                              cVar2 = (**(code **)(*param_3 + 0x34))
                                                (param_1 + 0x20,"Scrollbar width");
                              if (cVar2 != '\0') {
                                cVar2 = (**(code **)(*param_3 + 0x34))
                                                  (param_1 + 0x8c,"Frame color red");
                                if (cVar2 != '\0') {
                                  cVar2 = (**(code **)(*param_3 + 0x34))
                                                    (param_1 + 0x90,"Frame color green");
                                  if (cVar2 != '\0') {
                                    cVar2 = (**(code **)(*param_3 + 0x34))
                                                      (param_1 + 0x94,"Frame color blue");
                                    if (cVar2 != '\0') {
                                      cVar2 = (**(code **)(*param_3 + 0x34))
                                                        (param_1 + 0x98,"Frame color alpha");
                                      if (cVar2 != '\0') {
                                        cVar2 = (**(code **)(*param_3 + 0x34))
                                                          (param_1 + 0x9c,"Select color red");
                                        if (cVar2 != '\0') {
                                          cVar2 = (**(code **)(*param_3 + 0x34))
                                                            (param_1 + 0xa0,"Select color green");
                                          if (cVar2 != '\0') {
                                            cVar2 = (**(code **)(*param_3 + 0x34))
                                                              (param_1 + 0xa4,"Select color blue");
                                            if (cVar2 != '\0') {
                                              cVar2 = (**(code **)(*param_3 + 0x34))
                                                                (param_1 + 0xa8,"Select color alpha"
                                                                );
                                              if (cVar2 != '\0') {
                                                cVar2 = (**(code **)(*param_3 + 0x38))
                                                                  (param_1 + 0xc5,"Show tooltip");
                                                if (cVar2 != '\0') {
                                                  cVar2 = (**(code **)(*param_3 + 0x34))
                                                                    (param_1 + 0xb0,
                                                                     "Scrollbar offset from border")
                                                  ;
                                                  if (cVar2 != '\0') {
                                                    uVar3 = (**(code **)(*param_2 + 0x80))
                                                                      ("Outlands_2.dif");
                                                    *(undefined4 *)(param_1 + 0xe4) = uVar3;
                                                    uVar3 = (**(code **)(*param_2 + 0x80))
                                                                      ("Outlands_2_inv.dif");
                                                    *(undefined4 *)(param_1 + 0xe8) = uVar3;
                                                    return 1;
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
      }
    }
  }
  return 0;
}


