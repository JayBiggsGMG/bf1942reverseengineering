/*
 * Program: BF1942_r.exe
 * Function: FUN_00799856
 * Entry: 00799856
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00799856(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2,char param_3)

{
  bool bVar1;
  int iVar2;
  int in_ECX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (param_3 == '\0') {
    iVar2 = param_2 * 0x1c + 0x1d74;
  }
  else {
    iVar2 = param_2 * 0x1c + 0x9e4;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(iVar2 + in_ECX));
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_20);
  if (bVar1) {
    pcVar3 = "";
  }
  else {
    iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_20,"Mouse_IDButton_0");
    if (iVar2 == 0) {
LAB_0079996a:
      pcVar3 = "IDButton_0";
    }
    else {
      iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_20,"Mouse_IDButton_1");
      if (iVar2 == 0) {
LAB_00799986:
        pcVar3 = "IDButton_1";
      }
      else {
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_20,"Mouse_IDButton_2");
        if (iVar2 == 0) {
LAB_007999b1:
          pcVar3 = "IDButton_2";
        }
        else {
          iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(local_20,"Mouse_IDButton_3");
          if (iVar2 == 0) {
LAB_007999cd:
            pcVar3 = "IDButton_3";
          }
          else {
            iVar2 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare(local_20,"Mouse_IDButton_4");
            if (iVar2 == 0) {
LAB_007999e9:
              pcVar3 = "IDButton_4";
            }
            else {
              iVar2 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      compare(local_20,"Mouse_IDButton_5");
              if (iVar2 == 0) {
LAB_00799a05:
                pcVar3 = "IDButton_5";
              }
              else {
                iVar2 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::compare(local_20,"Mouse_IDAxis_0");
                if (iVar2 == 0) {
LAB_00799cf9:
                  pcVar3 = "IDAxis_0";
                }
                else {
                  iVar2 = std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::compare(local_20,"Mouse_IDAxis_1");
                  if (iVar2 == 0) {
LAB_00799d15:
                    pcVar3 = "IDAxis_1";
                  }
                  else {
                    iVar2 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::compare(local_20,"Joystick_IDButton_0");
                    if (iVar2 == 0) goto LAB_0079996a;
                    iVar2 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::compare(local_20,"Joystick_IDButton_1");
                    if (iVar2 == 0) goto LAB_00799986;
                    iVar2 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::compare(local_20,"Joystick_IDButton_2");
                    if ((iVar2 == 0) ||
                       (iVar2 = std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::compare(local_20,"Joystick_IDButton_2"), iVar2 == 0))
                    goto LAB_007999b1;
                    iVar2 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::compare(local_20,"Joystick_IDButton_3");
                    if (iVar2 == 0) goto LAB_007999cd;
                    iVar2 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::compare(local_20,"Joystick_IDButton_4");
                    if (iVar2 == 0) goto LAB_007999e9;
                    iVar2 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::compare(local_20,"Joystick_IDButton_5");
                    if (iVar2 == 0) goto LAB_00799a05;
                    iVar2 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::compare(local_20,"Joystick_IDButton_6");
                    if (iVar2 == 0) {
                      pcVar3 = "IDButton_6";
                    }
                    else {
                      iVar2 = std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::compare(local_20,"Joystick_IDButton_7");
                      if (iVar2 == 0) {
                        pcVar3 = "IDButton_7";
                      }
                      else {
                        iVar2 = std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::compare(local_20,"Joystick_IDButton_8");
                        if (iVar2 == 0) {
                          pcVar3 = "IDButton_8";
                        }
                        else {
                          iVar2 = std::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  ::compare(local_20,"Joystick_IDButton_9");
                          if (iVar2 == 0) {
                            pcVar3 = "IDButton_9";
                          }
                          else {
                            iVar2 = std::
                                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    ::compare(local_20,"Joystick_IDButton_10");
                            if (iVar2 == 0) {
                              pcVar3 = "IDButton_10";
                            }
                            else {
                              iVar2 = std::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      ::compare(local_20,"Joystick_IDButton_11");
                              if (iVar2 == 0) {
                                pcVar3 = "IDButton_11";
                              }
                              else {
                                iVar2 = std::
                                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        ::compare(local_20,"Joystick_IDButton_12");
                                if (iVar2 == 0) {
                                  pcVar3 = "IDButton_12";
                                }
                                else {
                                  iVar2 = std::
                                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          ::compare(local_20,"Joystick_IDButton_13");
                                  if (iVar2 == 0) {
                                    pcVar3 = "IDButton_13";
                                  }
                                  else {
                                    iVar2 = std::
                                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            ::compare(local_20,"Joystick_IDButton_14");
                                    if (iVar2 == 0) {
                                      pcVar3 = "IDButton_14";
                                    }
                                    else {
                                      iVar2 = std::
                                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              ::compare(local_20,"Joystick_IDButton_15");
                                      if (iVar2 == 0) {
                                        pcVar3 = "IDButton_15";
                                      }
                                      else {
                                        iVar2 = std::
                                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                ::compare(local_20,"Joystick_IDButton_16");
                                        if (iVar2 == 0) {
                                          pcVar3 = "IDButton_16";
                                        }
                                        else {
                                          iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDButton_17");
                                          if (iVar2 == 0) {
                                            pcVar3 = "IDButton_17";
                                          }
                                          else {
                                            iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDButton_18");
                                            if (iVar2 == 0) {
                                              pcVar3 = "IDButton_18";
                                            }
                                            else {
                                              iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDButton_19");
                                              if (iVar2 == 0) {
                                                pcVar3 = "IDButton_19";
                                              }
                                              else {
                                                iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDButton_20");
                                                if (iVar2 == 0) {
                                                  pcVar3 = "IDButton_20";
                                                }
                                                else {
                                                  iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDButton_21");
                                                  if (iVar2 == 0) {
                                                    pcVar3 = "IDButton_21";
                                                  }
                                                  else {
                                                    iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDButton_22");
                                                  if (iVar2 == 0) {
                                                    pcVar3 = "IDButton_22";
                                                  }
                                                  else {
                                                    iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDButton_23");
                                                  if (iVar2 == 0) {
                                                    pcVar3 = "IDButton_23";
                                                  }
                                                  else {
                                                    iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDButton_24");
                                                  if (iVar2 == 0) {
                                                    pcVar3 = "IDButton_24";
                                                  }
                                                  else {
                                                    iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDButton_25");
                                                  if (iVar2 == 0) {
                                                    pcVar3 = "IDButton_25";
                                                  }
                                                  else {
                                                    iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDButton_26");
                                                  if (iVar2 == 0) {
                                                    pcVar3 = "IDButton_26";
                                                  }
                                                  else {
                                                    iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDButton_27");
                                                  if (iVar2 == 0) {
                                                    pcVar3 = "IDButton_27";
                                                  }
                                                  else {
                                                    iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDButton_28");
                                                  if (iVar2 == 0) {
                                                    pcVar3 = "IDButton_28";
                                                  }
                                                  else {
                                                    iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDButton_29");
                                                  if (iVar2 == 0) {
                                                    pcVar3 = "IDButton_29";
                                                  }
                                                  else {
                                                    iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDButton_30");
                                                  if (iVar2 == 0) {
                                                    pcVar3 = "IDButton_30";
                                                  }
                                                  else {
                                                    iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDButton_31");
                                                  if (iVar2 == 0) {
                                                    pcVar3 = "IDButton_31";
                                                  }
                                                  else {
                                                    iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDAxis_0");
                                                  if (iVar2 == 0) goto LAB_00799cf9;
                                                  iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDAxis_1");
                                                  if (iVar2 == 0) goto LAB_00799d15;
                                                  iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDAxis_2");
                                                  if (iVar2 == 0) {
                                                    pcVar3 = "IDAxis_2";
                                                  }
                                                  else {
                                                    iVar2 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare(local_20,"Joystick_IDAxis_3");
                                                  if (iVar2 != 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (param_1,local_20);
                                                  goto LAB_00799d67;
                                                  }
                                                  pcVar3 = "IDAxis_3";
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
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,pcVar3);
LAB_00799d67:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return param_1;
}


