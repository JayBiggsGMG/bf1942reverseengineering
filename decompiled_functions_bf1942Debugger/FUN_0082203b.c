/*
 * Program: BF1942_r.exe
 * Function: FUN_0082203b
 * Entry: 0082203b
 * Naming: address-based
 */


void FUN_0082203b(void)

{
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  uint *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  bVar1 = std::operator==(local_20,"RMRoger");
  if (bVar1) {
    *in_EDX = 1;
  }
  else {
    bVar1 = std::operator==(local_20,"RMNegative");
    if (bVar1) {
      *in_EDX = 2;
    }
    else {
      bVar1 = std::operator==(local_20,"RMPickup");
      if (bVar1) {
        *in_EDX = 8;
      }
      else {
        bVar1 = std::operator==(local_20,"RMReinforcement");
        if (bVar1) {
          *in_EDX = 9;
        }
        else {
          bVar1 = std::operator==(local_20,"RMAntitankSupport");
          if (bVar1) {
            *in_EDX = 10;
          }
          else {
            bVar1 = std::operator==(local_20,"RMNavalSupport");
            if (bVar1) {
              *in_EDX = 0xb;
            }
            else {
              bVar1 = std::operator==(local_20,"RMAirSupport");
              if (bVar1) {
                *in_EDX = 0xc;
              }
              else {
                bVar1 = std::operator==(local_20,"RMArtilleryReady");
                if (bVar1) {
                  *in_EDX = 0xd;
                }
                else {
                  bVar1 = std::operator==(local_20,"RMArtillerySupport");
                  if (bVar1) {
                    *in_EDX = 0x3b;
                  }
                  else {
                    bVar1 = std::operator==(local_20,"RMArmorSpotted");
                    if (bVar1) {
                      *in_EDX = 0xf;
                    }
                    else {
                      bVar1 = std::operator==(local_20,"RMInfantrySpotted");
                      if (bVar1) {
                        *in_EDX = 0x10;
                      }
                      else {
                        bVar1 = std::operator==(local_20,"RMUnitSpotted");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_20,"RMShipSpotted");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_20,"RMSubmarineSpotted");
                            if (bVar1) {
                              *in_EDX = 0x13;
                            }
                            else {
                              bVar1 = std::operator==(local_20,"RMAirplaneSpotted");
                              if (bVar1) {
                                *in_EDX = 0x14;
                              }
                              else {
                                bVar1 = std::operator==(local_20,"RMScoutSpotted");
                                if (bVar1) {
                                  *in_EDX = 0x15;
                                }
                                else {
                                  bVar1 = std::operator==(local_20,"RMControlPoint1");
                                  if (bVar1) {
                                    *in_EDX = 0x16;
                                  }
                                  else {
                                    bVar1 = std::operator==(local_20,"RMControlPoint2");
                                    if (bVar1) {
                                      *in_EDX = 0x17;
                                    }
                                    else {
                                      bVar1 = std::operator==(local_20,"RMControlPoint3");
                                      if (bVar1) {
                                        *in_EDX = 0x18;
                                      }
                                      else {
                                        bVar1 = std::operator==(local_20,"RMControlPoint4");
                                        if (bVar1) {
                                          *in_EDX = 0x19;
                                        }
                                        else {
                                          bVar1 = std::operator==(local_20,"RMControlPoint5");
                                          if (bVar1) {
                                            *in_EDX = 0x1a;
                                          }
                                          else {
                                            bVar1 = std::operator==(local_20,"RMControlPoint6");
                                            if (bVar1) {
                                              *in_EDX = 0x1b;
                                            }
                                            else {
                                              bVar1 = std::operator==(local_20,"RMControlPoint7");
                                              if (bVar1) {
                                                *in_EDX = 0x1c;
                                              }
                                              else {
                                                bVar1 = std::operator==(local_20,
                                                  "RMControlPointAuto");
                                                if (bVar1) {
                                                  *in_EDX = 0x32;
                                                }
                                                else {
                                                  bVar1 = std::operator==(local_20,
                                                  "RMLocalDefending");
                                                  if (bVar1) {
                                                    *in_EDX = 0x1d;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "RMLocalAttacking");
                                                  if (bVar1) {
                                                    *in_EDX = 0x1e;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"RMLocalRoger")
                                                    ;
                                                    if (bVar1) {
                                                      *in_EDX = 0x1f;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,
                                                  "RMLocalNegative");
                                                  if (bVar1) {
                                                    *in_EDX = 0x20;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"RMLocalWait");
                                                    if (bVar1) {
                                                      *in_EDX = 0x24;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,"RMLocalGo");
                                                      if (bVar1) {
                                                        *in_EDX = 0x31;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_20,
                                                  "RMLocalFollowMe");
                                                  if (bVar1) {
                                                    *in_EDX = 0x30;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "RMLocalStickTogether");
                                                  if (bVar1) {
                                                    *in_EDX = 0x2f;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"RMLocalGetIn")
                                                    ;
                                                    if (bVar1) {
                                                      *in_EDX = 0x33;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,
                                                  "RMLocalFireInHole");
                                                  if (bVar1) {
                                                    *in_EDX = 0x27;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "RMLocalTakeCover");
                                                  if (bVar1) {
                                                    *in_EDX = 0x29;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "RMLocalCheckYourSix");
                                                  if (bVar1) {
                                                    *in_EDX = 0x34;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "RMLocalAbandonShip");
                                                  if (bVar1) {
                                                    *in_EDX = 0x35;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "RMLocalBailOut");
                                                  if (bVar1) {
                                                    *in_EDX = 0x2a;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "RMLocalCoverMe");
                                                  if (bVar1) {
                                                    *in_EDX = 0x2b;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "RMLocalHoldPosition");
                                                  if (bVar1) {
                                                    *in_EDX = 0x2c;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "RMLocalYouTakePoint");
                                                  if (bVar1) {
                                                    *in_EDX = 0x2d;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "RMLocalFallBack");
                                                  if (bVar1) {
                                                    *in_EDX = 0x2e;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "RMLocalHoldFire");
                                                  if (bVar1) {
                                                    *in_EDX = 0x26;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"RMLocalFire");
                                                    if (bVar1) {
                                                      *in_EDX = 0x25;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,
                                                  "RMLocalMedic");
                                                  if (bVar1) {
                                                    *in_EDX = 0x28;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "RMLocalNeedRepairs");
                                                  if (bVar1) {
                                                    *in_EDX = 0x36;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "RMNumberOfRadioMessages");
                                                  *in_EDX = -(uint)bVar1 & 0x3c;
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
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            goto LAB_00822566;
                          }
                        }
                        *in_EDX = 0x11;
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
LAB_00822566:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


