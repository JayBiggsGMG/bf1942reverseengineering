/*
 * Program: Battlefield 1942
 * Function: dice::meme::VertexColorEffect::onStream
 * Entry: 00513644
 * Naming: semantic
 */


/* dice::meme::VertexColorEffect::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::VertexColorEffect::onStream(VertexColorEffect *this,System *param_1,Stream *param_2)

{
  longlong lVar1;
  char cVar3;
  undefined8 uVar2;
  
  lVar1 = (longlong)(int)this;
  cVar3 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 4,"Top left red");
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 8,"Top left green");
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0xc,"Top left blue");
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x10,"Top left alpha");
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          else {
            cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x14,"Top right red");
            if (cVar3 == '\0') {
              uVar2 = 0;
            }
            else {
              cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x18,"Top right green");
              if (cVar3 == '\0') {
                uVar2 = 0;
              }
              else {
                cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x1c,"Top right blue")
                ;
                if (cVar3 == '\0') {
                  uVar2 = 0;
                }
                else {
                  cVar3 = (**(code **)(*(int *)param_2 + 0x38))
                                    (param_2,lVar1 + 0x20,"Top right alpha");
                  if (cVar3 == '\0') {
                    uVar2 = 0;
                  }
                  else {
                    cVar3 = (**(code **)(*(int *)param_2 + 0x38))
                                      (param_2,lVar1 + 0x24,"Bottom right red");
                    if (cVar3 == '\0') {
                      uVar2 = 0;
                    }
                    else {
                      cVar3 = (**(code **)(*(int *)param_2 + 0x38))
                                        (param_2,lVar1 + 0x28,"Bottom right green");
                      if (cVar3 == '\0') {
                        uVar2 = 0;
                      }
                      else {
                        cVar3 = (**(code **)(*(int *)param_2 + 0x38))
                                          (param_2,lVar1 + 0x2c,"Bottom right blue");
                        if (cVar3 == '\0') {
                          uVar2 = 0;
                        }
                        else {
                          cVar3 = (**(code **)(*(int *)param_2 + 0x38))
                                            (param_2,lVar1 + 0x30,"Bottom right alpha");
                          if (cVar3 == '\0') {
                            uVar2 = 0;
                          }
                          else {
                            cVar3 = (**(code **)(*(int *)param_2 + 0x38))
                                              (param_2,lVar1 + 0x34,"Bottom left red");
                            if (cVar3 == '\0') {
                              uVar2 = 0;
                            }
                            else {
                              cVar3 = (**(code **)(*(int *)param_2 + 0x38))
                                                (param_2,lVar1 + 0x38,"Bottom left green");
                              if (cVar3 == '\0') {
                                uVar2 = 0;
                              }
                              else {
                                cVar3 = (**(code **)(*(int *)param_2 + 0x38))
                                                  (param_2,lVar1 + 0x3c,"Bottom left blue");
                                if (cVar3 == '\0') {
                                  uVar2 = 0;
                                }
                                else {
                                  uVar2 = (**(code **)(*(int *)param_2 + 0x38))
                                                    (param_2,lVar1 + 0x40,"Bottom left alpha");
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


