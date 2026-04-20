/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNewListBoxNode::onStream
 * Entry: 005f6248
 * Naming: semantic
 */


/* dice::meme::BfNewListBoxNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfNewListBoxNode::onStream(BfNewListBoxNode *this,System *param_1,Stream *param_2)

{
  longlong lVar1;
  char cVar4;
  undefined8 uVar2;
  undefined4 uVar3;
  
  lVar1 = (longlong)(int)this;
  cVar4 = Node::onStream((Node *)this,param_1,param_2);
  if (cVar4 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = ListBoxData::absoluteClass();
    cVar4 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x14,"Listbox data",uVar2)
    ;
    if (cVar4 == '\0') {
      uVar2 = 0;
    }
    else {
      if (*(int *)(this + 0x14) != 0) {
        *(BfNewListBoxNode **)(*(int *)(this + 0x14) + 0xc) = this;
      }
      cVar4 = (**(code **)(*(int *)param_2 + 0x54))(param_2,param_1,lVar1 + 0x30,"Font");
      if (cVar4 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar4 = (**(code **)(*(int *)param_2 + 0x6c))
                          (param_2,param_1,lVar1 + 0x34,"Select action",0);
        if (cVar4 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar4 = (**(code **)(*(int *)param_2 + 0x6c))
                            (param_2,param_1,lVar1 + 0x38,"Focus action",0);
          if (cVar4 == '\0') {
            uVar2 = 0;
          }
          else {
            cVar4 = (**(code **)(*(int *)param_2 + 0x58))(param_2,param_1,lVar1 + 0x4c,"Step sound")
            ;
            if (cVar4 == '\0') {
              uVar2 = 0;
            }
            else {
              cVar4 = (**(code **)(*(int *)param_2 + 0x58))
                                (param_2,param_1,lVar1 + 0x50,"Select sound");
              if (cVar4 == '\0') {
                uVar2 = 0;
              }
              else {
                cVar4 = (**(code **)(*(int *)param_2 + 0x58))
                                  (param_2,param_1,lVar1 + 0x54,"Failed select sound");
                if (cVar4 == '\0') {
                  uVar2 = 0;
                }
                else {
                  cVar4 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x18,"Row height");
                  if (cVar4 == '\0') {
                    uVar2 = 0;
                  }
                  else {
                    cVar4 = (**(code **)(*(int *)param_2 + 0x3c))
                                      (param_2,lVar1 + 0x78,"IsSelectable");
                    if (cVar4 == '\0') {
                      uVar2 = 0;
                    }
                    else {
                      cVar4 = (**(code **)(*(int *)param_2 + 0x3c))
                                        (param_2,lVar1 + 0x79,"Border or not");
                      if (cVar4 == '\0') {
                        uVar2 = 0;
                      }
                      else {
                        cVar4 = (**(code **)(*(int *)param_2 + 0x38))
                                          (param_2,lVar1 + 0x7c,"Background color red");
                        if (cVar4 == '\0') {
                          uVar2 = 0;
                        }
                        else {
                          cVar4 = (**(code **)(*(int *)param_2 + 0x38))
                                            (param_2,lVar1 + 0x80,"Background color green");
                          if (cVar4 == '\0') {
                            uVar2 = 0;
                          }
                          else {
                            cVar4 = (**(code **)(*(int *)param_2 + 0x38))
                                              (param_2,lVar1 + 0x84,"Background color blue");
                            if (cVar4 == '\0') {
                              uVar2 = 0;
                            }
                            else {
                              cVar4 = (**(code **)(*(int *)param_2 + 0x38))
                                                (param_2,lVar1 + 0x88,"Background color alpha");
                              if (cVar4 == '\0') {
                                uVar2 = 0;
                              }
                              else {
                                cVar4 = (**(code **)(*(int *)param_2 + 0x38))
                                                  (param_2,lVar1 + 0x20,"Scrollbar width");
                                if (cVar4 == '\0') {
                                  uVar2 = 0;
                                }
                                else {
                                  cVar4 = (**(code **)(*(int *)param_2 + 0x38))
                                                    (param_2,lVar1 + 0x8c,"Frame color red");
                                  if (cVar4 == '\0') {
                                    uVar2 = 0;
                                  }
                                  else {
                                    cVar4 = (**(code **)(*(int *)param_2 + 0x38))
                                                      (param_2,lVar1 + 0x90,"Frame color green");
                                    if (cVar4 == '\0') {
                                      uVar2 = 0;
                                    }
                                    else {
                                      cVar4 = (**(code **)(*(int *)param_2 + 0x38))
                                                        (param_2,lVar1 + 0x94,"Frame color blue");
                                      if (cVar4 == '\0') {
                                        uVar2 = 0;
                                      }
                                      else {
                                        cVar4 = (**(code **)(*(int *)param_2 + 0x38))
                                                          (param_2,lVar1 + 0x98,"Frame color alpha")
                                        ;
                                        if (cVar4 == '\0') {
                                          uVar2 = 0;
                                        }
                                        else {
                                          cVar4 = (**(code **)(*(int *)param_2 + 0x38))
                                                            (param_2,lVar1 + 0x9c,"Select color red"
                                                            );
                                          if (cVar4 == '\0') {
                                            uVar2 = 0;
                                          }
                                          else {
                                            cVar4 = (**(code **)(*(int *)param_2 + 0x38))
                                                              (param_2,lVar1 + 0xa0,
                                                               "Select color green");
                                            if (cVar4 == '\0') {
                                              uVar2 = 0;
                                            }
                                            else {
                                              cVar4 = (**(code **)(*(int *)param_2 + 0x38))
                                                                (param_2,lVar1 + 0xa4,
                                                                 "Select color blue");
                                              if (cVar4 == '\0') {
                                                uVar2 = 0;
                                              }
                                              else {
                                                cVar4 = (**(code **)(*(int *)param_2 + 0x38))
                                                                  (param_2,lVar1 + 0xa8,
                                                                   "Select color alpha");
                                                if (cVar4 == '\0') {
                                                  uVar2 = 0;
                                                }
                                                else {
                                                  cVar4 = (**(code **)(*(int *)param_2 + 0x3c))
                                                                    (param_2,lVar1 + 0xc5,
                                                                     "Show tooltip");
                                                  if (cVar4 == '\0') {
                                                    uVar2 = 0;
                                                  }
                                                  else {
                                                    cVar4 = (**(code **)(*(int *)param_2 + 0x38))
                                                                      (param_2,lVar1 + 0xb0,
                                                                                                                                              
                                                  "Scrollbar offset from border");
                                                  if (cVar4 == '\0') {
                                                    uVar2 = 0;
                                                  }
                                                  else {
                                                    uVar3 = (**(code **)(*(int *)param_1 + 0x84))
                                                                      (param_1,"Outlands_2.dif");
                                                    *(undefined4 *)(this + 0xec) = uVar3;
                                                    uVar3 = (**(code **)(*(int *)param_1 + 0x84))
                                                                      (param_1,"Outlands_2_inv.dif")
                                                    ;
                                                    *(undefined4 *)(this + 0xf0) = uVar3;
                                                    uVar2 = 1;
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
  }
  return uVar2;
}


