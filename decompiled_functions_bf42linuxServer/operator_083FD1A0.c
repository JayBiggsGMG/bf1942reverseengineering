// Original: operator>>
// Cleaned: operator
// Address: 0x083FD1A0


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::io::InputDeviceKeys&) */

istream * dice::ref2::io::operator>>(istream *param_1,InputDeviceKeys *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::operator>>(param_1,(string *)local_2c);
  *(undefined4 *)param_2 = 0xff;
  iVar2 = std::string::compare((char *)local_2c);
  if (iVar2 == 0) {
    *(undefined4 *)param_2 = 1;
  }
  else {
    iVar2 = std::string::compare((char *)local_2c);
    if (iVar2 == 0) {
      *(undefined4 *)param_2 = 2;
    }
    else {
      iVar2 = std::string::compare((char *)local_2c);
      if (iVar2 == 0) {
        *(undefined4 *)param_2 = 3;
      }
      else {
        iVar2 = std::string::compare((char *)local_2c);
        if (iVar2 == 0) {
          *(undefined4 *)param_2 = 4;
        }
        else {
          iVar2 = std::string::compare((char *)local_2c);
          if (iVar2 == 0) {
            *(undefined4 *)param_2 = 5;
          }
          else {
            iVar2 = std::string::compare((char *)local_2c);
            if (iVar2 == 0) {
              *(undefined4 *)param_2 = 6;
            }
            else {
              iVar2 = std::string::compare((char *)local_2c);
              if (iVar2 == 0) {
                *(undefined4 *)param_2 = 7;
              }
              else {
                iVar2 = std::string::compare((char *)local_2c);
                if (iVar2 == 0) {
                  *(undefined4 *)param_2 = 8;
                }
                else {
                  iVar2 = std::string::compare((char *)local_2c);
                  if (iVar2 == 0) {
                    *(undefined4 *)param_2 = 9;
                  }
                  else {
                    iVar2 = std::string::compare((char *)local_2c);
                    if (iVar2 == 0) {
                      *(undefined4 *)param_2 = 10;
                    }
                    else {
                      iVar2 = std::string::compare((char *)local_2c);
                      if (iVar2 == 0) {
                        *(undefined4 *)param_2 = 0xb;
                      }
                      else {
                        iVar2 = std::string::compare((char *)local_2c);
                        if (iVar2 == 0) {
                          *(undefined4 *)param_2 = 0xc;
                        }
                        else {
                          iVar2 = std::string::compare((char *)local_2c);
                          if (iVar2 == 0) {
                            *(undefined4 *)param_2 = 0xd;
                          }
                          else {
                            iVar2 = std::string::compare((char *)local_2c);
                            if (iVar2 == 0) {
                              *(undefined4 *)param_2 = 0xe;
                            }
                            else {
                              iVar2 = std::string::compare((char *)local_2c);
                              if (iVar2 == 0) {
                                *(undefined4 *)param_2 = 0xf;
                              }
                              else {
                                iVar2 = std::string::compare((char *)local_2c);
                                if (iVar2 == 0) {
                                  *(undefined4 *)param_2 = 0x10;
                                }
                                else {
                                  iVar2 = std::string::compare((char *)local_2c);
                                  if (iVar2 == 0) {
                                    *(undefined4 *)param_2 = 0x11;
                                  }
                                  else {
                                    iVar2 = std::string::compare((char *)local_2c);
                                    if (iVar2 == 0) {
                                      *(undefined4 *)param_2 = 0x12;
                                    }
                                    else {
                                      iVar2 = std::string::compare((char *)local_2c);
                                      if (iVar2 == 0) {
                                        *(undefined4 *)param_2 = 0x13;
                                      }
                                      else {
                                        iVar2 = std::string::compare((char *)local_2c);
                                        if (iVar2 == 0) {
                                          *(undefined4 *)param_2 = 0x14;
                                        }
                                        else {
                                          iVar2 = std::string::compare((char *)local_2c);
                                          if (iVar2 == 0) {
                                            *(undefined4 *)param_2 = 0x15;
                                          }
                                          else {
                                            iVar2 = std::string::compare((char *)local_2c);
                                            if (iVar2 == 0) {
                                              *(undefined4 *)param_2 = 0x16;
                                            }
                                            else {
                                              iVar2 = std::string::compare((char *)local_2c);
                                              if (iVar2 == 0) {
                                                *(undefined4 *)param_2 = 0x17;
                                              }
                                              else {
                                                iVar2 = std::string::compare((char *)local_2c);
                                                if (iVar2 == 0) {
                                                  *(undefined4 *)param_2 = 0x18;
                                                }
                                                else {
                                                  iVar2 = std::string::compare((char *)local_2c);
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)param_2 = 0x19;
                                                  }
                                                  else {
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)param_2 = 0x1a;
                                                    }
                                                    else {
                                                      iVar2 = std::string::compare((char *)local_2c)
                                                      ;
                                                      if (iVar2 == 0) {
                                                        *(undefined4 *)param_2 = 0x1b;
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          ((char *)local_2c);
                                                        if (iVar2 == 0) {
                                                          *(undefined4 *)param_2 = 0x1c;
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) {
                                                            *(undefined4 *)param_2 = 0x1d;
                                                          }
                                                          else {
                                                            iVar2 = std::string::compare
                                                                              ((char *)local_2c);
                                                            if (iVar2 == 0) {
                                                              *(undefined4 *)param_2 = 0x1e;
                                                            }
                                                            else {
                                                              iVar2 = std::string::compare
                                                                                ((char *)local_2c);
                                                              if (iVar2 == 0) {
                                                                *(undefined4 *)param_2 = 0x1f;
                                                              }
                                                              else {
                                                                iVar2 = std::string::compare
                                                                                  ((char *)local_2c)
                                                                ;
                                                                if (iVar2 == 0) {
                                                                  *(undefined4 *)param_2 = 0x20;
                                                                }
                                                                else {
                                                                  iVar2 = std::string::compare
                                                                                    ((char *)
                                                  local_2c);
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)param_2 = 0x21;
                                                  }
                                                  else {
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)param_2 = 0x22;
                                                    }
                                                    else {
                                                      iVar2 = std::string::compare((char *)local_2c)
                                                      ;
                                                      if (iVar2 == 0) {
                                                        *(undefined4 *)param_2 = 0x23;
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          ((char *)local_2c);
                                                        if (iVar2 == 0) {
                                                          *(undefined4 *)param_2 = 0x24;
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) {
                                                            *(undefined4 *)param_2 = 0x25;
                                                          }
                                                          else {
                                                            iVar2 = std::string::compare
                                                                              ((char *)local_2c);
                                                            if (iVar2 == 0) {
                                                              *(undefined4 *)param_2 = 0x26;
                                                            }
                                                            else {
                                                              iVar2 = std::string::compare
                                                                                ((char *)local_2c);
                                                              if (iVar2 == 0) {
                                                                *(undefined4 *)param_2 = 0x27;
                                                              }
                                                              else {
                                                                iVar2 = std::string::compare
                                                                                  ((char *)local_2c)
                                                                ;
                                                                if (iVar2 == 0) {
                                                                  *(undefined4 *)param_2 = 0x28;
                                                                }
                                                                else {
                                                                  iVar2 = std::string::compare
                                                                                    ((char *)
                                                  local_2c);
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)param_2 = 0x29;
                                                  }
                                                  else {
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)param_2 = 0x2a;
                                                    }
                                                    else {
                                                      iVar2 = std::string::compare((char *)local_2c)
                                                      ;
                                                      if (iVar2 == 0) {
                                                        *(undefined4 *)param_2 = 0x2b;
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          ((char *)local_2c);
                                                        if (iVar2 == 0) {
                                                          *(undefined4 *)param_2 = 0x2c;
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) {
                                                            *(undefined4 *)param_2 = 0x2d;
                                                          }
                                                          else {
                                                            iVar2 = std::string::compare
                                                                              ((char *)local_2c);
                                                            if (iVar2 == 0) {
                                                              *(undefined4 *)param_2 = 0x2e;
                                                            }
                                                            else {
                                                              iVar2 = std::string::compare
                                                                                ((char *)local_2c);
                                                              if (iVar2 == 0) {
                                                                *(undefined4 *)param_2 = 0x2f;
                                                              }
                                                              else {
                                                                iVar2 = std::string::compare
                                                                                  ((char *)local_2c)
                                                                ;
                                                                if (iVar2 == 0) {
                                                                  *(undefined4 *)param_2 = 0x30;
                                                                }
                                                                else {
                                                                  iVar2 = std::string::compare
                                                                                    ((char *)
                                                  local_2c);
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)param_2 = 0x31;
                                                  }
                                                  else {
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)param_2 = 0x32;
                                                    }
                                                    else {
                                                      iVar2 = std::string::compare((char *)local_2c)
                                                      ;
                                                      if (iVar2 == 0) {
                                                        *(undefined4 *)param_2 = 0x33;
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          ((char *)local_2c);
                                                        if (iVar2 == 0) {
                                                          *(undefined4 *)param_2 = 0x34;
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) {
                                                            *(undefined4 *)param_2 = 0x35;
                                                          }
                                                          else {
                                                            iVar2 = std::string::compare
                                                                              ((char *)local_2c);
                                                            if (iVar2 == 0) {
                                                              *(undefined4 *)param_2 = 0x36;
                                                            }
                                                            else {
                                                              iVar2 = std::string::compare
                                                                                ((char *)local_2c);
                                                              if (iVar2 == 0) {
                                                                *(undefined4 *)param_2 = 0x37;
                                                              }
                                                              else {
                                                                iVar2 = std::string::compare
                                                                                  ((char *)local_2c)
                                                                ;
                                                                if (iVar2 == 0) {
                                                                  *(undefined4 *)param_2 = 0x38;
                                                                }
                                                                else {
                                                                  iVar2 = std::string::compare
                                                                                    ((char *)
                                                  local_2c);
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)param_2 = 0x39;
                                                  }
                                                  else {
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)param_2 = 0x3a;
                                                    }
                                                    else {
                                                      iVar2 = std::string::compare((char *)local_2c)
                                                      ;
                                                      if (iVar2 == 0) {
LAB_083fddbb:
                                                        *(undefined4 *)param_2 = 0x3b;
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          ((char *)local_2c);
                                                        if (iVar2 == 0) {
LAB_083fddda:
                                                          *(undefined4 *)param_2 = 0x3c;
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) {
LAB_083fddf9:
                                                            *(undefined4 *)param_2 = 0x3d;
                                                          }
                                                          else {
                                                            iVar2 = std::string::compare
                                                                              ((char *)local_2c);
                                                            if (iVar2 == 0) {
LAB_083fde18:
                                                              *(undefined4 *)param_2 = 0x3e;
                                                            }
                                                            else {
                                                              iVar2 = std::string::compare
                                                                                ((char *)local_2c);
                                                              if (iVar2 == 0) {
LAB_083fde37:
                                                                *(undefined4 *)param_2 = 0x3f;
                                                              }
                                                              else {
                                                                iVar2 = std::string::compare
                                                                                  ((char *)local_2c)
                                                                ;
                                                                if (iVar2 == 0) {
LAB_083fde56:
                                                                  *(undefined4 *)param_2 = 0x40;
                                                                }
                                                                else {
                                                                  iVar2 = std::string::compare
                                                                                    ((char *)
                                                  local_2c);
                                                  if (iVar2 == 0) {
LAB_083fde75:
                                                    *(undefined4 *)param_2 = 0x41;
                                                  }
                                                  else {
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) {
LAB_083fde94:
                                                      *(undefined4 *)param_2 = 0x42;
                                                    }
                                                    else {
                                                      iVar2 = std::string::compare((char *)local_2c)
                                                      ;
                                                      if (iVar2 == 0) {
LAB_083fdeb3:
                                                        *(undefined4 *)param_2 = 0x43;
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          ((char *)local_2c);
                                                        if (iVar2 == 0) {
LAB_083fded2:
                                                          *(undefined4 *)param_2 = 0x44;
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) goto LAB_083fddbb;
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) goto LAB_083fddda;
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) goto LAB_083fddf9;
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) goto LAB_083fde18;
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) goto LAB_083fde37;
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) goto LAB_083fde56;
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) goto LAB_083fde75;
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) goto LAB_083fde94;
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) goto LAB_083fdeb3;
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) goto LAB_083fded2;
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) {
                                                            *(undefined4 *)param_2 = 0x45;
                                                          }
                                                          else {
                                                            iVar2 = std::string::compare
                                                                              ((char *)local_2c);
                                                            if (iVar2 == 0) {
                                                              *(undefined4 *)param_2 = 0x46;
                                                            }
                                                            else {
                                                              iVar2 = std::string::compare
                                                                                ((char *)local_2c);
                                                              if (iVar2 == 0) {
                                                                *(undefined4 *)param_2 = 0x47;
                                                              }
                                                              else {
                                                                iVar2 = std::string::compare
                                                                                  ((char *)local_2c)
                                                                ;
                                                                if (iVar2 == 0) {
                                                                  *(undefined4 *)param_2 = 0x48;
                                                                }
                                                                else {
                                                                  iVar2 = std::string::compare
                                                                                    ((char *)
                                                  local_2c);
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)param_2 = 0x49;
                                                  }
                                                  else {
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)param_2 = 0x4a;
                                                    }
                                                    else {
                                                      iVar2 = std::string::compare((char *)local_2c)
                                                      ;
                                                      if (iVar2 == 0) {
                                                        *(undefined4 *)param_2 = 0x4b;
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          ((char *)local_2c);
                                                        if (iVar2 == 0) {
                                                          *(undefined4 *)param_2 = 0x4c;
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) {
                                                            *(undefined4 *)param_2 = 0x4d;
                                                          }
                                                          else {
                                                            iVar2 = std::string::compare
                                                                              ((char *)local_2c);
                                                            if (iVar2 == 0) {
                                                              *(undefined4 *)param_2 = 0x4e;
                                                            }
                                                            else {
                                                              iVar2 = std::string::compare
                                                                                ((char *)local_2c);
                                                              if (iVar2 == 0) {
                                                                *(undefined4 *)param_2 = 0x4f;
                                                              }
                                                              else {
                                                                iVar2 = std::string::compare
                                                                                  ((char *)local_2c)
                                                                ;
                                                                if (iVar2 == 0) {
                                                                  *(undefined4 *)param_2 = 0x50;
                                                                }
                                                                else {
                                                                  iVar2 = std::string::compare
                                                                                    ((char *)
                                                  local_2c);
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)param_2 = 0x51;
                                                  }
                                                  else {
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)param_2 = 0x52;
                                                    }
                                                    else {
                                                      iVar2 = std::string::compare((char *)local_2c)
                                                      ;
                                                      if (iVar2 == 0) {
                                                        *(undefined4 *)param_2 = 0x53;
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          ((char *)local_2c);
                                                        if (iVar2 == 0) {
                                                          *(undefined4 *)param_2 = 0x56;
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) {
LAB_083fe1d1:
                                                            *(undefined4 *)param_2 = 0x57;
                                                          }
                                                          else {
                                                            iVar2 = std::string::compare
                                                                              ((char *)local_2c);
                                                            if (iVar2 == 0) {
LAB_083fe1f0:
                                                              *(undefined4 *)param_2 = 0x58;
                                                            }
                                                            else {
                                                              iVar2 = std::string::compare
                                                                                ((char *)local_2c);
                                                              if (iVar2 == 0) {
LAB_083fe20f:
                                                                *(undefined4 *)param_2 = 100;
                                                              }
                                                              else {
                                                                iVar2 = std::string::compare
                                                                                  ((char *)local_2c)
                                                                ;
                                                                if (iVar2 == 0) {
LAB_083fe22e:
                                                                  *(undefined4 *)param_2 = 0x65;
                                                                }
                                                                else {
                                                                  iVar2 = std::string::compare
                                                                                    ((char *)
                                                  local_2c);
                                                  if (iVar2 != 0) {
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) goto LAB_083fe1d1;
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) goto LAB_083fe1f0;
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) goto LAB_083fe20f;
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) goto LAB_083fe22e;
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 != 0) {
                                                      iVar2 = std::string::compare((char *)local_2c)
                                                      ;
                                                      if (iVar2 == 0) {
                                                        *(undefined4 *)param_2 = 0x70;
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          ((char *)local_2c);
                                                        if (iVar2 == 0) {
                                                          *(undefined4 *)param_2 = 0x79;
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) {
                                                            *(undefined4 *)param_2 = 0x7b;
                                                          }
                                                          else {
                                                            iVar2 = std::string::compare
                                                                              ((char *)local_2c);
                                                            if (iVar2 == 0) {
                                                              *(undefined4 *)param_2 = 0x7d;
                                                            }
                                                            else {
                                                              iVar2 = std::string::compare
                                                                                ((char *)local_2c);
                                                              if (iVar2 == 0) {
                                                                *(undefined4 *)param_2 = 0x8d;
                                                              }
                                                              else {
                                                                iVar2 = std::string::compare
                                                                                  ((char *)local_2c)
                                                                ;
                                                                if (iVar2 == 0) {
                                                                  *(undefined4 *)param_2 = 0x90;
                                                                }
                                                                else {
                                                                  iVar2 = std::string::compare
                                                                                    ((char *)
                                                  local_2c);
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)param_2 = 0x91;
                                                  }
                                                  else {
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)param_2 = 0x92;
                                                    }
                                                    else {
                                                      iVar2 = std::string::compare((char *)local_2c)
                                                      ;
                                                      if (iVar2 == 0) {
                                                        *(undefined4 *)param_2 = 0x93;
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          ((char *)local_2c);
                                                        if (iVar2 == 0) {
                                                          *(undefined4 *)param_2 = 0x94;
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) {
                                                            *(undefined4 *)param_2 = 0x95;
                                                          }
                                                          else {
                                                            iVar2 = std::string::compare
                                                                              ((char *)local_2c);
                                                            if (iVar2 == 0) {
                                                              *(undefined4 *)param_2 = 0x96;
                                                            }
                                                            else {
                                                              iVar2 = std::string::compare
                                                                                ((char *)local_2c);
                                                              if (iVar2 == 0) {
                                                                *(undefined4 *)param_2 = 0x97;
                                                              }
                                                              else {
                                                                iVar2 = std::string::compare
                                                                                  ((char *)local_2c)
                                                                ;
                                                                if (iVar2 == 0) {
                                                                  *(undefined4 *)param_2 = 0x99;
                                                                }
                                                                else {
                                                                  iVar2 = std::string::compare
                                                                                    ((char *)
                                                  local_2c);
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)param_2 = 0x9c;
                                                  }
                                                  else {
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)param_2 = 0x9d;
                                                      goto LAB_083fd20b;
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
                                                  goto LAB_083fd1f1;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x66;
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
LAB_083fd1f1:
  iVar2 = std::string::compare((char *)local_2c);
  if (iVar2 == 0) {
    *(undefined4 *)param_2 = 0xa0;
  }
  else {
    iVar2 = std::string::compare((char *)local_2c);
    if (iVar2 == 0) {
      *(undefined4 *)param_2 = 0xa1;
    }
    else {
      iVar2 = std::string::compare((char *)local_2c);
      if (iVar2 == 0) {
        *(undefined4 *)param_2 = 0xa2;
      }
      else {
        iVar2 = std::string::compare((char *)local_2c);
        if (iVar2 == 0) {
          *(undefined4 *)param_2 = 0xa4;
        }
        else {
          iVar2 = std::string::compare((char *)local_2c);
          if (iVar2 == 0) {
            *(undefined4 *)param_2 = 0xae;
          }
          else {
            iVar2 = std::string::compare((char *)local_2c);
            if (iVar2 == 0) {
              *(undefined4 *)param_2 = 0xb0;
            }
            else {
              iVar2 = std::string::compare((char *)local_2c);
              if (iVar2 == 0) {
                *(undefined4 *)param_2 = 0xb2;
              }
              else {
                iVar2 = std::string::compare((char *)local_2c);
                if (iVar2 == 0) {
                  *(undefined4 *)param_2 = 0xb3;
                }
                else {
                  iVar2 = std::string::compare((char *)local_2c);
                  if (iVar2 == 0) {
                    *(undefined4 *)param_2 = 0xb5;
                  }
                  else {
                    iVar2 = std::string::compare((char *)local_2c);
                    if (iVar2 == 0) {
                      *(undefined4 *)param_2 = 0xb7;
                    }
                    else {
                      iVar2 = std::string::compare((char *)local_2c);
                      if (iVar2 == 0) {
                        *(undefined4 *)param_2 = 0xb8;
                      }
                      else {
                        iVar2 = std::string::compare((char *)local_2c);
                        if (iVar2 == 0) {
                          *(undefined4 *)param_2 = 199;
                        }
                        else {
                          iVar2 = std::string::compare((char *)local_2c);
                          if (iVar2 == 0) {
                            *(undefined4 *)param_2 = 200;
                          }
                          else {
                            iVar2 = std::string::compare((char *)local_2c);
                            if (iVar2 == 0) {
                              *(undefined4 *)param_2 = 0xc9;
                            }
                            else {
                              iVar2 = std::string::compare((char *)local_2c);
                              if (iVar2 == 0) {
                                *(undefined4 *)param_2 = 0xcb;
                              }
                              else {
                                iVar2 = std::string::compare((char *)local_2c);
                                if (iVar2 == 0) {
                                  *(undefined4 *)param_2 = 0xcd;
                                }
                                else {
                                  iVar2 = std::string::compare((char *)local_2c);
                                  if (iVar2 == 0) {
                                    *(undefined4 *)param_2 = 0xcf;
                                  }
                                  else {
                                    iVar2 = std::string::compare((char *)local_2c);
                                    if (iVar2 == 0) {
                                      *(undefined4 *)param_2 = 0xd0;
                                    }
                                    else {
                                      iVar2 = std::string::compare((char *)local_2c);
                                      if (iVar2 == 0) {
                                        *(undefined4 *)param_2 = 0xd1;
                                      }
                                      else {
                                        iVar2 = std::string::compare((char *)local_2c);
                                        if (iVar2 == 0) {
                                          *(undefined4 *)param_2 = 0xd2;
                                        }
                                        else {
                                          iVar2 = std::string::compare((char *)local_2c);
                                          if (iVar2 == 0) {
                                            *(undefined4 *)param_2 = 0xd3;
                                          }
                                          else {
                                            iVar2 = std::string::compare((char *)local_2c);
                                            if (iVar2 == 0) {
                                              *(undefined4 *)param_2 = 0xdb;
                                            }
                                            else {
                                              iVar2 = std::string::compare((char *)local_2c);
                                              if (iVar2 == 0) {
                                                *(undefined4 *)param_2 = 0xdc;
                                              }
                                              else {
                                                iVar2 = std::string::compare((char *)local_2c);
                                                if (iVar2 == 0) {
                                                  *(undefined4 *)param_2 = 0xdd;
                                                }
                                                else {
                                                  iVar2 = std::string::compare((char *)local_2c);
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)param_2 = 0xde;
                                                  }
                                                  else {
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)param_2 = 0xdf;
                                                    }
                                                    else {
                                                      iVar2 = std::string::compare((char *)local_2c)
                                                      ;
                                                      if (iVar2 == 0) {
                                                        *(undefined4 *)param_2 = 0xe3;
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          ((char *)local_2c);
                                                        if (iVar2 == 0) {
                                                          *(undefined4 *)param_2 = 0xe5;
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) {
                                                            *(undefined4 *)param_2 = 0xe6;
                                                          }
                                                          else {
                                                            iVar2 = std::string::compare
                                                                              ((char *)local_2c);
                                                            if (iVar2 == 0) {
                                                              *(undefined4 *)param_2 = 0xe7;
                                                            }
                                                            else {
                                                              iVar2 = std::string::compare
                                                                                ((char *)local_2c);
                                                              if (iVar2 == 0) {
                                                                *(undefined4 *)param_2 = 0xe8;
                                                              }
                                                              else {
                                                                iVar2 = std::string::compare
                                                                                  ((char *)local_2c)
                                                                ;
                                                                if (iVar2 == 0) {
                                                                  *(undefined4 *)param_2 = 0xe9;
                                                                }
                                                                else {
                                                                  iVar2 = std::string::compare
                                                                                    ((char *)
                                                  local_2c);
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)param_2 = 0xea;
                                                  }
                                                  else {
                                                    iVar2 = std::string::compare((char *)local_2c);
                                                    if (iVar2 == 0) {
                                                      *(undefined4 *)param_2 = 0xeb;
                                                    }
                                                    else {
                                                      iVar2 = std::string::compare((char *)local_2c)
                                                      ;
                                                      if (iVar2 == 0) {
                                                        *(undefined4 *)param_2 = 0xec;
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          ((char *)local_2c);
                                                        if (iVar2 == 0) {
                                                          *(undefined4 *)param_2 = 0xed;
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            ((char *)local_2c);
                                                          if (iVar2 == 0) {
                                                            *(undefined4 *)param_2 = 0xc5;
                                                          }
                                                          else {
                                                            iVar2 = std::string::compare
                                                                              ((char *)local_2c);
                                                            if (iVar2 == 0) {
                                                              *(undefined4 *)param_2 = 0xff;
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
          }
        }
      }
    }
  }
LAB_083fd20b:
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

