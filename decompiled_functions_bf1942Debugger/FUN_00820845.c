/*
 * Program: BF1942_r.exe
 * Function: FUN_00820845
 * Entry: 00820845
 * Naming: address-based
 */


void FUN_00820845(void)

{
  bool bVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  bVar1 = std::operator==(local_20,"Ticket");
  if (bVar1) {
    *in_EDX = 0x11;
  }
  else {
    bVar1 = std::operator==(local_20,"ControlPoint");
    if (bVar1) {
      *in_EDX = 0x12;
    }
    else {
      bVar1 = std::operator==(local_20,"Time");
      if (bVar1) {
        *in_EDX = 0x13;
      }
      else {
        bVar1 = std::operator==(local_20,"StartTime");
        if (bVar1) {
          *in_EDX = 0x14;
        }
        else {
          bVar1 = std::operator==(local_20,"Attacks");
          if (bVar1) {
            *in_EDX = 0x15;
          }
          else {
            bVar1 = std::operator==(local_20,"Defences");
            if (bVar1) {
              *in_EDX = 0x16;
            }
            else {
              bVar1 = std::operator==(local_20,"Carrier");
              if (bVar1) {
                *in_EDX = 0;
              }
              else {
                bVar1 = std::operator==(local_20,"HeavyNaval");
                if (bVar1) {
                  *in_EDX = 1;
                }
                else {
                  bVar1 = std::operator==(local_20,"Naval");
                  if (bVar1) {
                    *in_EDX = 3;
                  }
                  else {
                    bVar1 = std::operator==(local_20,"Bomber");
                    if (bVar1) {
                      *in_EDX = 4;
                    }
                    else {
                      bVar1 = std::operator==(local_20,"Fighter");
                      if (bVar1) {
                        *in_EDX = 5;
                      }
                      else {
                        bVar1 = std::operator==(local_20,"AntiAir");
                        if (bVar1) {
                          *in_EDX = 6;
                        }
                        else {
                          bVar1 = std::operator==(local_20,"Air");
                          if (bVar1) {
                            *in_EDX = 7;
                          }
                          else {
                            bVar1 = std::operator==(local_20,"LCVP");
                            if (bVar1) {
                              *in_EDX = 2;
                            }
                            else {
                              bVar1 = std::operator==(local_20,"Infantry");
                              if (!bVar1) {
                                bVar1 = std::operator==(local_20,"Infantery");
                                if (!bVar1) {
                                  bVar1 = std::operator==(local_20,"Artillery");
                                  if (bVar1) {
                                    *in_EDX = 9;
                                  }
                                  else {
                                    bVar1 = std::operator==(local_20,"AntiTank");
                                    if (bVar1) {
                                      *in_EDX = 10;
                                    }
                                    else {
                                      bVar1 = std::operator==(local_20,"HeavyAttack");
                                      if (bVar1) {
                                        *in_EDX = 0xb;
                                      }
                                      else {
                                        bVar1 = std::operator==(local_20,"FastAttack");
                                        if (bVar1) {
                                          *in_EDX = 0xc;
                                        }
                                        else {
                                          bVar1 = std::operator==(local_20,"Security");
                                          if (bVar1) {
                                            *in_EDX = 0xd;
                                          }
                                          else {
                                            bVar1 = std::operator==(local_20,
                                                  "AverageStrategicStrength");
                                            if (bVar1) {
                                              *in_EDX = 0xe;
                                            }
                                            else {
                                              bVar1 = std::operator==(local_20,
                                                  "AttackStrategicStrength");
                                              if (bVar1) {
                                                *in_EDX = 0xf;
                                              }
                                              else {
                                                bVar1 = std::operator==(local_20,
                                                  "DefenceStrategicStrength");
                                                if (bVar1) {
                                                  *in_EDX = 0x10;
                                                }
                                                else {
                                                  bVar1 = std::operator==(local_20,
                                                  "NumberOfFriendlyAreas");
                                                  if (bVar1) {
                                                    *in_EDX = 0x17;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "NumberOfNeutralAreas");
                                                  if (bVar1) {
                                                    *in_EDX = 0x18;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "NumberOfHostileAreas");
                                                  if (bVar1) {
                                                    *in_EDX = 0x19;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"Flank");
                                                    if (bVar1) {
                                                      *in_EDX = 0x1a;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,"Base");
                                                      if (bVar1) {
                                                        *in_EDX = 0x1b;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_20,"Close");
                                                        if (bVar1) {
                                                          *in_EDX = 0x1c;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_20,"Centre")
                                                          ;
                                                          if (bVar1) {
                                                            *in_EDX = 0x1d;
                                                          }
                                                          else {
                                                            bVar1 = std::operator==(local_20,
                                                  "Remote");
                                                  if (bVar1) {
                                                    *in_EDX = 0x1e;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"North");
                                                    if (bVar1) {
                                                      *in_EDX = 0x21;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,"East");
                                                      if (bVar1) {
                                                        *in_EDX = 0x24;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_20,"South");
                                                        if (bVar1) {
                                                          *in_EDX = 0x23;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_20,"West");
                                                          if (bVar1) {
                                                            *in_EDX = 0x22;
                                                          }
                                                          else {
                                                            bVar1 = std::operator==(local_20,"Route"
                                                                                   );
                                                            if (bVar1) {
                                                              *in_EDX = 0x1f;
                                                            }
                                                            else {
                                                              bVar1 = std::operator==(local_20,
                                                  "Bridge");
                                                  if (bVar1) {
                                                    *in_EDX = 0x20;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"FrontFlank");
                                                    if (bVar1) {
                                                      *in_EDX = 0x25;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,"FrontBase");
                                                      if (bVar1) {
                                                        *in_EDX = 0x26;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_20,
                                                  "FrontClose");
                                                  if (bVar1) {
                                                    *in_EDX = 0x27;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"FrontCentre");
                                                    if (bVar1) {
                                                      *in_EDX = 0x28;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,"FrontRemote"
                                                                             );
                                                      if (bVar1) {
                                                        *in_EDX = 0x29;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_20,
                                                  "FrontNeutral");
                                                  if (bVar1) {
                                                    *in_EDX = 0x2a;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"Front");
                                                    if (bVar1) {
                                                      *in_EDX = 0x2b;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,"Safe");
                                                      if (bVar1) {
                                                        *in_EDX = 0x2c;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_20,
                                                  "EnemyObject");
                                                  if (bVar1) {
                                                    *in_EDX = 0x2d;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"UnReachable");
                                                    if (bVar1) {
                                                      *in_EDX = 0x2e;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,
                                                  "UnitConstant");
                                                  if (bVar1) {
                                                    *in_EDX = 0x2f;
                                                  }
                                                  else {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_58,"");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_3c,"AI\\AIStreamOperators.cpp");
                                                  iVar2 = FUN_006018db(2,local_3c,2000,local_58);
                                                  pcVar5 = " is an unknown Conditional.";
                                                  pbVar4 = local_20;
                                                  pbVar3 = std::operator<<((
                                                  basic_ostream<char,struct_std::char_traits<char>_>
                                                  *)(iVar2 + 0x40),"Error: ");
                                                  pbVar3 = std::operator<<(pbVar3,pbVar4);
                                                  std::operator<<(pbVar3,pcVar5);
                                                  FUN_00601a5c();
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_3c);
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_58);
                                                  *in_EDX = 0x30;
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
                                  goto LAB_00820e44;
                                }
                              }
                              *in_EDX = 8;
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
LAB_00820e44:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


