// Function: FUN_006c1f00
// Address: 006c1f00


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_006c1f00(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int param_3,char param_4)

{
  bool bVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (param_4 == '\0') {
    iVar2 = param_3 * 0x1c + 0x1d74;
  }
  else {
    iVar2 = param_3 * 0x1c + 0x9e4;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(iVar2 + param_1));
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_1c);
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_2;
  }
  iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_1c,"Mouse_IDButton_0");
  if (iVar2 == 0) {
LAB_006c203f:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_2,"IDButton_0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_2;
  }
  iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_1c,"Mouse_IDButton_1");
  if (iVar2 == 0) {
LAB_006c2076:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_2,"IDButton_1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_2;
  }
  iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_1c,"Mouse_IDButton_2");
  if (iVar2 == 0) goto LAB_006c20c0;
  iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_1c,"Mouse_IDButton_3");
  if (iVar2 == 0) {
LAB_006c20f7:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_2,"IDButton_3");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_2;
  }
  iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_1c,"Mouse_IDButton_4");
  if (iVar2 == 0) {
LAB_006c212e:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_2,"IDButton_4");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_2;
  }
  iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_1c,"Mouse_IDButton_5");
  if (iVar2 == 0) {
LAB_006c2165:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_2,"IDButton_5");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_2;
  }
  iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_1c,"Mouse_IDAxis_0");
  if (iVar2 == 0) {
LAB_006c2732:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,"IDAxis_0")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_2;
  }
  iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_1c,"Mouse_IDAxis_1");
  if (iVar2 != 0) {
    iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_1c,"Joystick_IDButton_0");
    if (iVar2 == 0) goto LAB_006c203f;
    iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_1c,"Joystick_IDButton_1");
    if (iVar2 == 0) goto LAB_006c2076;
    iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_1c,"Joystick_IDButton_2");
    if (iVar2 != 0) {
      iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_1c,"Joystick_IDButton_2");
      if (iVar2 != 0) {
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_3");
        if (iVar2 == 0) goto LAB_006c20f7;
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_4");
        if (iVar2 == 0) goto LAB_006c212e;
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_5");
        if (iVar2 == 0) goto LAB_006c2165;
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_6");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_6");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_7");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_7");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_8");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_8");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_9");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_9");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_10");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_10");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_11");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_11");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_12");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_12");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_13");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_13");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_14");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_14");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_15");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_15");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_16");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_16");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_17");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_17");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_18");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_18");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_19");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_19");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_20");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_20");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_21");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_21");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_22");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_22");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_23");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_23");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_24");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_24");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_25");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_25");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_26");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_26");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_27");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_27");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_28");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_28");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_29");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_29");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_30");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_30");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDButton_31");
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,"IDButton_31");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDAxis_0");
        if (iVar2 == 0) goto LAB_006c2732;
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1c,"Joystick_IDAxis_1");
        if (iVar2 != 0) {
          iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(local_1c,"Joystick_IDAxis_2");
          if (iVar2 == 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (param_2,"IDAxis_2");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
            return param_2;
          }
          iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(local_1c,"Joystick_IDAxis_3");
          if (iVar2 == 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (param_2,"IDAxis_3");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
            return param_2;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_2,local_1c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_2;
        }
        goto LAB_006c2769;
      }
    }
LAB_006c20c0:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_2,"IDButton_2");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_2;
  }
LAB_006c2769:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,"IDAxis_1");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_2;
}


