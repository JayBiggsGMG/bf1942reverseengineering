/*
 * Program: BF1942_r.exe
 * Function: FUN_0079d388
 * Entry: 0079d388
 * Naming: address-based
 */


undefined1 FUN_0079d388(void)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  float unaff_EBX;
  float unaff_EBP;
  undefined4 unaff_EDI;
  bool bVar10;
  bool bVar11;
  float10 fVar12;
  float10 fVar13;
  undefined8 uVar14;
  char *pcVar15;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [16];
  undefined4 uStack_7c;
  int aiStack_78 [2];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_6c [8];
  undefined4 uStack_64;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 uVar16;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbStack_10;
  
  uVar16 = (undefined1)((uint)unaff_EDI >> 0x18);
  fStack_30 = 2.8026e-45;
  fStack_1c = (float)(uint)fStack_1c._0_3_;
  fStack_34 = 1.1188017e-38;
  pbVar6 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)(**(code **)(*DAT_00c4d2a8 + 0x10))();
  if (pbVar6 != (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)0x0) {
    fStack_34 = 5.74532e-44;
    fStack_38 = 1.1188051e-38;
    cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
    if (cVar5 == '\0') {
      fStack_34 = 1.4013e-45;
      fStack_38 = 1.1188076e-38;
      cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
      if (cVar5 == '\0') {
        fStack_34 = 2.84464e-43;
        fStack_38 = 1.118817e-38;
        cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
        if (cVar5 == '\0') {
          fStack_34 = 2.87266e-43;
          fStack_38 = 1.1188267e-38;
          cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
          if (cVar5 == '\0') {
            fStack_34 = 2.8026e-43;
            fStack_38 = 1.1188364e-38;
            cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
            if (cVar5 == '\0') {
              fStack_34 = 2.9147e-43;
              fStack_38 = 1.118846e-38;
              cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
              if (cVar5 == '\0') {
                fStack_34 = 7.84727e-44;
                fStack_38 = 1.1188553e-38;
                cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                if (cVar5 == '\0') {
                  fStack_34 = 2.57839e-43;
                  fStack_38 = 1.118865e-38;
                  cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                  if (cVar5 == '\0') {
                    fStack_34 = 5.88545e-44;
                    fStack_38 = 1.1188742e-38;
                    cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                    if (cVar5 == '\0') {
                      fStack_34 = 7.56701e-44;
                      fStack_38 = 1.1188834e-38;
                      cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                      if (cVar5 == '\0') {
                        fStack_34 = 4.06377e-44;
                        fStack_38 = 1.1188927e-38;
                        cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                        if (cVar5 == '\0') {
                          fStack_34 = 2.20004e-43;
                          fStack_38 = 1.1189024e-38;
                          cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                          if (cVar5 == '\0') {
                            fStack_34 = 8.26766e-44;
                            fStack_38 = 1.1189116e-38;
                            cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                            if (cVar5 == '\0') {
                              fStack_34 = 8.40779e-44;
                              fStack_38 = 1.1189208e-38;
                              cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                              if (cVar5 == '\0') {
                                fStack_34 = 8.54792e-44;
                                fStack_38 = 1.1189301e-38;
                                cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                if (cVar5 == '\0') {
                                  fStack_34 = 8.68805e-44;
                                  fStack_38 = 1.1189393e-38;
                                  cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                  if (cVar5 == '\0') {
                                    fStack_34 = 8.82818e-44;
                                    fStack_38 = 1.1189486e-38;
                                    cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                    if (cVar5 == '\0') {
                                      fStack_34 = 8.96831e-44;
                                      fStack_38 = 1.1189578e-38;
                                      cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                      if (cVar5 == '\0') {
                                        fStack_34 = 9.10844e-44;
                                        fStack_38 = 1.1189671e-38;
                                        cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                        if (cVar5 == '\0') {
                                          fStack_34 = 9.24857e-44;
                                          fStack_38 = 1.1189763e-38;
                                          cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                          if (cVar5 == '\0') {
                                            fStack_34 = 9.3887e-44;
                                            fStack_38 = 1.1189856e-38;
                                            cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                            if (cVar5 == '\0') {
                                              fStack_34 = 9.52883e-44;
                                              fStack_38 = 1.1189948e-38;
                                              cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                              if (cVar5 == '\0') {
                                                fStack_34 = 1.21913e-43;
                                                fStack_38 = 1.1190041e-38;
                                                cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                                if (cVar5 == '\0') {
                                                  fStack_34 = 1.23314e-43;
                                                  fStack_38 = 1.1190133e-38;
                                                  cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                                  if (cVar5 == '\0') {
                                                    fStack_34 = 2.10195e-44;
                                                    fStack_38 = 1.1190226e-38;
                                                    cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                                    if (cVar5 == '\0') {
                                                      fStack_34 = 2.81661e-43;
                                                      fStack_38 = 1.1190323e-38;
                                                      cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))()
                                                      ;
                                                      if (cVar5 == '\0') {
                                                        fStack_34 = 2.92871e-43;
                                                        fStack_38 = 1.1190419e-38;
                                                        cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))
                                                                          ();
                                                        if (cVar5 == '\0') {
                                                          fStack_34 = 2.94273e-43;
                                                          fStack_38 = 1.1190516e-38;
                                                          cVar5 = (**(code **)(*(int *)pbVar6 + 0x28
                                                                              ))();
                                                          if (cVar5 == '\0') {
                                                            fStack_34 = 2.95674e-43;
                                                            fStack_38 = 1.1190613e-38;
                                                            cVar5 = (**(code **)(*(int *)pbVar6 +
                                                                                0x28))();
                                                            if (cVar5 == '\0') {
                                                              fStack_34 = 2.78858e-43;
                                                              fStack_38 = 1.1190709e-38;
                                                              cVar5 = (**(code **)(*(int *)pbVar6 +
                                                                                  0x28))();
                                                              if (cVar5 == '\0') {
                                                                fStack_34 = 2.90069e-43;
                                                                fStack_38 = 1.1190806e-38;
                                                                cVar5 = (**(code **)(*(int *)pbVar6
                                                                                    + 0x28))();
                                                                if (cVar5 == '\0') {
                                                                  fStack_34 = 1.14906e-43;
                                                                  fStack_38 = 1.1190898e-38;
                                                                  cVar5 = (**(code **)(*(int *)
                                                  pbVar6 + 0x28))();
                                                  if (cVar5 == '\0') {
                                                    fStack_34 = 1.10703e-43;
                                                    fStack_38 = 1.1190991e-38;
                                                    cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                                    if (cVar5 == '\0') {
                                                      fStack_34 = 1.12104e-43;
                                                      fStack_38 = 1.1191083e-38;
                                                      cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))()
                                                      ;
                                                      if (cVar5 == '\0') {
                                                        fStack_34 = 1.13505e-43;
                                                        fStack_38 = 1.1191176e-38;
                                                        cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))
                                                                          ();
                                                        if (cVar5 == '\0') {
                                                          fStack_34 = 1.05097e-43;
                                                          fStack_38 = 1.1191268e-38;
                                                          cVar5 = (**(code **)(*(int *)pbVar6 + 0x28
                                                                              ))();
                                                          if (cVar5 == '\0') {
                                                            fStack_34 = 1.06499e-43;
                                                            fStack_38 = 1.1191361e-38;
                                                            cVar5 = (**(code **)(*(int *)pbVar6 +
                                                                                0x28))();
                                                            if (cVar5 == '\0') {
                                                              fStack_34 = 1.079e-43;
                                                              fStack_38 = 1.1191453e-38;
                                                              cVar5 = (**(code **)(*(int *)pbVar6 +
                                                                                  0x28))();
                                                              if (cVar5 == '\0') {
                                                                fStack_34 = 9.94922e-44;
                                                                fStack_38 = 1.1191546e-38;
                                                                cVar5 = (**(code **)(*(int *)pbVar6
                                                                                    + 0x28))();
                                                                if (cVar5 == '\0') {
                                                                  fStack_34 = 1.00893e-43;
                                                                  fStack_38 = 1.1191638e-38;
                                                                  cVar5 = (**(code **)(*(int *)
                                                  pbVar6 + 0x28))();
                                                  if (cVar5 == '\0') {
                                                    fStack_34 = 1.02295e-43;
                                                    fStack_38 = 1.1191731e-38;
                                                    cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                                    if (cVar5 == '\0') {
                                                      fStack_34 = 7.70714e-44;
                                                      fStack_38 = 1.1191823e-38;
                                                      cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))()
                                                      ;
                                                      if (cVar5 == '\0') {
                                                        fStack_34 = 1.09301e-43;
                                                        fStack_38 = 1.1191916e-38;
                                                        cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))
                                                                          ();
                                                        if (cVar5 == '\0') {
                                                          fStack_34 = 1.03696e-43;
                                                          fStack_38 = 1.1192008e-38;
                                                          cVar5 = (**(code **)(*(int *)pbVar6 + 0x28
                                                                              ))();
                                                          if (cVar5 == '\0') {
                                                            fStack_34 = 2.53635e-43;
                                                            fStack_38 = 1.1192105e-38;
                                                            cVar5 = (**(code **)(*(int *)pbVar6 +
                                                                                0x28))();
                                                            if (cVar5 == '\0') {
                                                              fStack_34 = 2.50832e-43;
                                                              fStack_38 = 1.1192202e-38;
                                                              cVar5 = (**(code **)(*(int *)pbVar6 +
                                                                                  0x28))();
                                                              if (cVar5 == '\0') {
                                                                fStack_34 = 2.18603e-43;
                                                                fStack_38 = 1.1192298e-38;
                                                                cVar5 = (**(code **)(*(int *)pbVar6
                                                                                    + 0x28))();
                                                                if (cVar5 == '\0') {
                                                                  fStack_34 = 3.92364e-44;
                                                                  fStack_38 = 1.1192391e-38;
                                                                  cVar5 = (**(code **)(*(int *)
                                                  pbVar6 + 0x28))();
                                                  if (cVar5 == '\0') {
                                                    fStack_34 = 7.9874e-44;
                                                    fStack_38 = 1.1192483e-38;
                                                    cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                                    if (cVar5 == '\0') {
                                                      fStack_34 = 2.76056e-43;
                                                      fStack_38 = 1.119258e-38;
                                                      cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))()
                                                      ;
                                                      if (cVar5 == '\0') {
                                                        fStack_34 = 1.96182e-44;
                                                        fStack_38 = 1.1192672e-38;
                                                        cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))
                                                                          ();
                                                        if (cVar5 == '\0') {
                                                          fStack_34 = 2.56438e-43;
                                                          fStack_38 = 1.1192769e-38;
                                                          cVar5 = (**(code **)(*(int *)pbVar6 + 0x28
                                                                              ))();
                                                          if (cVar5 == '\0') {
                                                            fStack_34 = 7.14662e-44;
                                                            fStack_38 = 1.1192862e-38;
                                                            cVar5 = (**(code **)(*(int *)pbVar6 +
                                                                                0x28))();
                                                            if (cVar5 == '\0') {
                                                              fStack_34 = 7.28675e-44;
                                                              fStack_38 = 1.1192954e-38;
                                                              cVar5 = (**(code **)(*(int *)pbVar6 +
                                                                                  0x28))();
                                                              if (cVar5 == '\0') {
                                                                fStack_34 = 7.42688e-44;
                                                                fStack_38 = 1.1193047e-38;
                                                                cVar5 = (**(code **)(*(int *)pbVar6
                                                                                    + 0x28))();
                                                                if (cVar5 == '\0') {
                                                                  fStack_34 = 6.02558e-44;
                                                                  fStack_38 = 1.1193139e-38;
                                                                  cVar5 = (**(code **)(*(int *)
                                                  pbVar6 + 0x28))();
                                                  if (cVar5 == '\0') {
                                                    fStack_34 = 1.82169e-44;
                                                    fStack_38 = 1.1193232e-38;
                                                    cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                                    if (cVar5 == '\0') {
                                                      fStack_34 = 3.64338e-44;
                                                      fStack_38 = 1.1193324e-38;
                                                      cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))()
                                                      ;
                                                      if (cVar5 == '\0') {
                                                        fStack_34 = 3.78351e-44;
                                                        fStack_38 = 1.1193417e-38;
                                                        cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))
                                                                          ();
                                                        if (cVar5 == '\0') {
                                                          fStack_34 = 5.46506e-44;
                                                          fStack_38 = 1.1193509e-38;
                                                          cVar5 = (**(code **)(*(int *)pbVar6 + 0x28
                                                                              ))();
                                                          if (cVar5 == '\0') {
                                                            fStack_34 = 1.82169e-44;
                                                            fStack_38 = 1.1193602e-38;
                                                            cVar5 = (**(code **)(*(int *)pbVar6 +
                                                                                0x28))();
                                                            if (cVar5 == '\0') {
                                                              fStack_34 = 1.68156e-44;
                                                              fStack_38 = 1.1193694e-38;
                                                              cVar5 = (**(code **)(*(int *)pbVar6 +
                                                                                  0x28))();
                                                              if (cVar5 == '\0') {
                                                                fStack_34 = 5.60519e-44;
                                                                fStack_38 = 1.1193787e-38;
                                                                cVar5 = (**(code **)(*(int *)pbVar6
                                                                                    + 0x28))();
                                                                if (cVar5 == '\0') {
                                                                  fStack_34 = 1.16308e-43;
                                                                  fStack_38 = 1.1193879e-38;
                                                                  cVar5 = (**(code **)(*(int *)
                                                  pbVar6 + 0x28))();
                                                  if (cVar5 == '\0') {
                                                    fStack_34 = 1.20512e-43;
                                                    fStack_38 = 1.1193972e-38;
                                                    cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                                    if (cVar5 == '\0') {
                                                      fStack_34 = 8.12753e-44;
                                                      fStack_38 = 1.1194064e-38;
                                                      cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))()
                                                      ;
                                                      if (cVar5 == '\0') {
                                                        fStack_34 = 5.60519e-44;
                                                        fStack_38 = 1.1194156e-38;
                                                        cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))
                                                                          ();
                                                        if (cVar5 == '\0') {
                                                          fStack_34 = 9.66896e-44;
                                                          fStack_38 = 1.1194245e-38;
                                                          cVar5 = (**(code **)(*(int *)pbVar6 + 0x28
                                                                              ))();
                                                          if (cVar5 == '\0') {
                                                            fStack_34 = 9.80909e-44;
                                                            fStack_38 = 1.1194333e-38;
                                                            cVar5 = (**(code **)(*(int *)pbVar6 +
                                                                                0x28))();
                                                            if (cVar5 == '\0') {
                                                              fStack_34 = 3.57331e-43;
                                                              fStack_38 = 1.1194441e-38;
                                                              cVar5 = (**(code **)(*(int *)pbVar6 +
                                                                                  0x28))();
                                                              if (cVar5 == '\0') goto LAB_0079e5d8;
                                                              goto LAB_0079e590;
                                                            }
                                                            fStack_34 = 0.0;
                                                            std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_ScrollLock");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_ScrollLock");
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Numlock");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Numlock");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Apostrophe");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Apostrophe");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Capital");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Capital");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_OEM_102");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_OEM_102");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Decimal");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Decimal");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Apostrophe");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Apostrophe");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Minus");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Minus");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Equals");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Equals");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Semicolon");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Semicolon");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_RightBracket");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_RightBracket");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_LeftBracket");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_LeftBracket");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Equals");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Equals");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Backslash");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Backslash");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Slash");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Slash");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Period");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Period");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Comma");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Comma");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_PrintScreen");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_PrintScreen");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Backspace");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Backspace");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Pause");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Pause");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Space");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Space");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Enter");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Enter");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_NumpadEnter");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_NumpadEnter");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_NumpadComma");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_NumpadComma");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Divide");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Divide");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Subtract");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Subtract");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Add");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Add");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Multiply");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Multiply");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Numpad9");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Numpad9");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Numpad8");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Numpad8");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Numpad7");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Numpad7");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Numpad6");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Numpad6");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Numpad5");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Numpad5");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Numpad4");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Numpad4");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Numpad3");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Numpad3");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Numpad2");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Numpad2");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Numpad1");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Numpad1");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Numpad0");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Numpad0");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_End");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_End");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Home");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Home");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Delete");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Delete");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Insert");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Insert");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_PageDown");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_PageDown");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_PageUp");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_PageUp");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_Tab");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_Tab");
                                                  }
                                                  }
                                                  else {
                                                    fStack_34 = 0.0;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_F12");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_F12");
                                                  }
                                                }
                                                else {
                                                  fStack_34 = 0.0;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_F11");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (abStack_8c,"IDKey_F11");
                                                }
                                              }
                                              else {
                                                fStack_34 = 0.0;
                                                std::
                                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                ::
                                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                          ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_F10");
                                                std::
                                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                ::
                                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                          (abStack_8c,"IDKey_F10");
                                              }
                                            }
                                            else {
                                              fStack_34 = 0.0;
                                              std::
                                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              ::
                                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                        ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_F9");
                                              std::
                                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              ::
                                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                        (abStack_8c,"IDKey_F9");
                                            }
                                          }
                                          else {
                                            fStack_34 = 0.0;
                                            std::
                                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            ::
                                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                      ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_F8");
                                            std::
                                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            ::
                                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                      (abStack_8c,"IDKey_F8");
                                          }
                                        }
                                        else {
                                          fStack_34 = 0.0;
                                          std::
                                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          ::
                                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                    ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_F7");
                                          std::
                                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          ::
                                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                    (abStack_8c,"IDKey_F7");
                                        }
                                      }
                                      else {
                                        fStack_34 = 0.0;
                                        std::
                                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        ::
                                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_F6");
                                        std::
                                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        ::
                                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  (abStack_8c,"IDKey_F6");
                                      }
                                    }
                                    else {
                                      fStack_34 = 0.0;
                                      std::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      ::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0xffffffb0,"IDKey_F5");
                                      std::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      ::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                (abStack_8c,"IDKey_F5");
                                    }
                                  }
                                  else {
                                    fStack_34 = 0.0;
                                    std::
                                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    ::
                                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                *)&stack0xffffffb0,"IDKey_F4");
                                    std::
                                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    ::
                                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              (abStack_8c,"IDKey_F4");
                                  }
                                }
                                else {
                                  fStack_34 = 0.0;
                                  std::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  ::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              *)&stack0xffffffb0,"IDKey_F3");
                                  std::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  ::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            (abStack_8c,"IDKey_F3");
                                }
                              }
                              else {
                                fStack_34 = 0.0;
                                std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            *)&stack0xffffffb0,"IDKey_F2");
                                std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          (abStack_8c,"IDKey_F2");
                              }
                            }
                            else {
                              fStack_34 = 0.0;
                              std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          *)&stack0xffffffb0,"IDKey_F1");
                              std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        (abStack_8c,"IDKey_F1");
                            }
                          }
                          else {
                            fStack_34 = 0.0;
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        *)&stack0xffffffb0,"IDKey_RightCtrl");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (abStack_8c,"IDKey_RightCtrl");
                          }
                        }
                        else {
                          fStack_34 = 0.0;
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      *)&stack0xffffffb0,"IDKey_LeftCtrl");
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (abStack_8c,"IDKey_LeftCtrl");
                        }
                      }
                      else {
                        fStack_34 = 0.0;
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)&stack0xffffffb0,"IDKey_RightShift");
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (abStack_8c,"IDKey_RightShift");
                      }
                    }
                    else {
                      fStack_34 = 0.0;
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  *)&stack0xffffffb0,"IDKey_LeftShift");
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (abStack_8c,"IDKey_LeftShift");
                    }
                  }
                  else {
                    fStack_34 = 0.0;
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)&stack0xffffffb0,"IDKey_RightAlt");
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (abStack_8c,"IDKey_RightAlt");
                  }
                }
                else {
                  fStack_34 = 0.0;
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)&stack0xffffffb0,"IDKey_LeftAlt");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_8c,"IDKey_LeftAlt");
                }
              }
              else {
                fStack_34 = 0.0;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffffb0,"IDKey_ArrowDown");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_8c,"IDKey_ArrowDown");
              }
            }
            else {
              fStack_34 = 0.0;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffffb0,"IDKey_ArrowUp");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_8c,"IDKey_ArrowUp");
            }
          }
          else {
            fStack_34 = 0.0;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xffffffb0,"IDKey_ArrowRight");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_8c,"IDKey_ArrowRight");
          }
        }
        else {
          fStack_34 = 0.0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffffb0,"IDKey_ArrowLeft");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_8c,"IDKey_ArrowLeft");
        }
        pbStack_10 = abStack_6c;
        FUN_00799e3d();
      }
      else {
        fStack_34 = 0.0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffb0,"");
        aiStack_78[1] = 0x79d3f3;
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_6c,(ushort *)&DAT_00b0b4c4);
      }
      FUN_0079ca67();
      unaff_EBX = (float)CONCAT13(1,SUB43(unaff_EBX,0));
    }
    else {
LAB_0079e590:
      fStack_34 = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffb0,"");
      aiStack_78[1] = 0x79e5b1;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_6c,(ushort *)&DAT_00b0b4c4);
      FUN_0079ca67();
      unaff_EBX = (float)CONCAT13(1,SUB43(unaff_EBX,0));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_4c,"CONFIRMATION_ILLEGAL_BUTTON_ERROR");
      FUN_0077e1a1();
    }
  }
LAB_0079e5d8:
  fStack_34 = 1.4013e-45;
  fStack_38 = 1.1194566e-38;
  piVar7 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))();
  if (piVar7 != (int *)0x0) {
    fStack_38 = 1.4013e-45;
    fStack_3c = 0.0;
    fStack_40 = 1.1194594e-38;
    fVar12 = (float10)(**(code **)(*piVar7 + 0x2c))();
    fStack_1c = (float)fVar12;
    fStack_40 = 1.4013e-45;
    fStack_44 = 1.4013e-45;
    uStack_48 = 0x79e608;
    (**(code **)(*piVar7 + 0x2c))();
    uStack_48 = 1;
    uStack_4c = 2;
    fVar12 = (float10)(**(code **)(*piVar7 + 0x2c))();
    fStack_34 = (float)fVar12;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 == '\0') {
      fStack_38 = 5.60519e-45;
      fStack_3c = 1.1194725e-38;
      cVar5 = (**(code **)(*piVar7 + 0x4c))();
      if (cVar5 != '\0') {
        fStack_38 = 0.0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffac,"Mouse_IDButton_2");
        pcVar15 = "IDButton_2";
        goto LAB_0079e70f;
      }
      fStack_38 = 1.12104e-44;
      fStack_3c = 1.1194797e-38;
      cVar5 = (**(code **)(*piVar7 + 0x4c))();
      if (cVar5 != '\0') {
        fStack_38 = 0.0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffac,"Mouse_IDButton_3");
        pcVar15 = "IDButton_3";
        goto LAB_0079e70f;
      }
      fStack_38 = 2.24208e-44;
      fStack_3c = 1.1194864e-38;
      cVar5 = (**(code **)(*piVar7 + 0x4c))();
      if (cVar5 != '\0') {
        fStack_38 = 0.0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffac,"Mouse_IDButton_4");
        pcVar15 = "IDButton_4";
        goto LAB_0079e70f;
      }
      fStack_38 = 4.48416e-44;
      fStack_3c = 1.1194931e-38;
      cVar5 = (**(code **)(*piVar7 + 0x4c))();
      if (cVar5 != '\0') {
        fStack_38 = 0.0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffac,"Mouse_IDButton_5");
        pcVar15 = "IDButton_5";
        goto LAB_0079e70f;
      }
      if ((fStack_14 <= 0.2) && (-0.2 <= fStack_14)) {
LAB_0079e80a:
        if ((0.2 < fStack_18) || (fStack_18 < -0.2)) {
          fStack_3c = 1.1195406e-38;
          fVar12 = (float10)thunk_FUN_004273cc();
          fStack_3c = 1.119543e-38;
          fVar13 = (float10)thunk_FUN_004273cc();
          if ((float10)(float)fVar12 < fVar13) {
            fStack_38 = 0.0;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xffffffac,"Mouse_IDAxis_1");
            aiStack_78[1] = 0;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xffffff70,"IDAxis_1");
            FUN_00799e3d();
            aiStack_78[1] = 0x79e893;
            FUN_0079ca67();
            fStack_38 = *(float *)(in_ECX + 0x1c);
            fStack_3c = 1.1195542e-38;
            uVar14 = FUN_0079bd9f();
            iVar9 = (int)((ulonglong)uVar14 >> 0x20);
            iVar8 = (int)uVar14;
            if (*(char *)(in_ECX + 0x20) == '\0') {
              *(undefined1 *)(iVar9 + 0x27f0 + in_ECX) = 0;
              *(undefined1 *)(iVar8 + 0x27f0 + in_ECX) = 0;
            }
            else {
              *(undefined1 *)(iVar9 + 0x2843 + in_ECX) = 0;
              *(undefined1 *)(iVar8 + 0x2843 + in_ECX) = 0;
            }
            if (iVar8 != 0) {
              fStack_14 = *(float *)(in_ECX + 0x1c);
              fStack_38 = 0.0;
              *(int *)(in_ECX + 0x1c) = iVar8;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffffac,"Mouse_IDAxis_1");
              pcVar15 = "IDAxis_1";
              goto LAB_0079e8f4;
            }
            goto LAB_0079e9d6;
          }
        }
        if (fStack_1c <= 1.0) {
          if (-1.0 <= fStack_1c) goto LAB_0079e9db;
          if (*(char *)(in_ECX + 0x20) == '\0') {
            *(undefined1 *)(*(int *)(in_ECX + 0x1c) + 0x27f0 + in_ECX) = 0;
          }
          else {
            *(undefined1 *)(*(int *)(in_ECX + 0x1c) + 0x2843 + in_ECX) = 0;
          }
          fStack_38 = 0.0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffffac,"MWheelDown");
          aiStack_78[1] = 0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffff70,"MWheelDown");
        }
        else {
          if (*(char *)(in_ECX + 0x20) == '\0') {
            *(undefined1 *)(*(int *)(in_ECX + 0x1c) + 0x27f0 + in_ECX) = 0;
          }
          else {
            *(undefined1 *)(*(int *)(in_ECX + 0x1c) + 0x2843 + in_ECX) = 0;
          }
          fStack_38 = 0.0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffffac,"MWheelUp");
          aiStack_78[1] = 0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffff70,"MWheelUp");
        }
        goto LAB_0079e9c8;
      }
      fStack_3c = 1.1195072e-38;
      fVar12 = (float10)thunk_FUN_004273cc();
      unaff_EBX = (float)fVar12;
      fStack_3c = 1.1195095e-38;
      fVar12 = (float10)thunk_FUN_004273cc();
      if (fVar12 <= (float10)unaff_EBX) goto LAB_0079e80a;
      fStack_38 = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffac,"Mouse_IDAxis_0");
      aiStack_78[1] = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff70,"IDAxis_0");
      FUN_00799e3d();
      aiStack_78[1] = 0x79e7a4;
      FUN_0079ca67();
      fStack_38 = *(float *)(in_ECX + 0x1c);
      fStack_3c = 1.1195207e-38;
      uVar14 = FUN_0079bd9f();
      iVar9 = (int)((ulonglong)uVar14 >> 0x20);
      iVar8 = (int)uVar14;
      if (*(char *)(in_ECX + 0x20) == '\0') {
        *(undefined1 *)(iVar9 + 0x27f0 + in_ECX) = 0;
        *(undefined1 *)(iVar8 + 0x27f0 + in_ECX) = 0;
      }
      else {
        *(undefined1 *)(iVar9 + 0x2843 + in_ECX) = 0;
        *(undefined1 *)(iVar8 + 0x2843 + in_ECX) = 0;
      }
      if (iVar8 != 0) {
        fStack_14 = *(float *)(in_ECX + 0x1c);
        fStack_38 = 0.0;
        *(int *)(in_ECX + 0x1c) = iVar8;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffac,"Mouse_IDAxis_0");
        pcVar15 = "IDAxis_0";
LAB_0079e8f4:
        aiStack_78[1] = 0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffff70,pcVar15);
        FUN_00799e3d();
        aiStack_78[1] = 0x79e909;
        FUN_0079ca67();
        *(float *)(in_ECX + 0x1c) = fStack_14;
      }
    }
    else {
      fStack_38 = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffac,"Mouse_IDButton_1");
      pcVar15 = "IDButton_1";
LAB_0079e70f:
      aiStack_78[1] = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff70,pcVar15);
LAB_0079e9c8:
      FUN_00799e3d();
      aiStack_78[1] = 0x79e9d6;
      FUN_0079ca67();
    }
LAB_0079e9d6:
    unaff_EBP = (float)CONCAT13(1,SUB43(unaff_EBP,0));
  }
LAB_0079e9db:
  fStack_38 = 5.60519e-45;
  fStack_3c = 1.1196005e-38;
  piVar7 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))();
  if (piVar7 == (int *)0x0) goto LAB_0079f87d;
  fStack_3c = 1.4013e-45;
  fStack_40 = 0.0;
  fStack_44 = 1.1196033e-38;
  fVar12 = (float10)(**(code **)(*piVar7 + 0x2c))();
  uVar16 = (undefined1)((uint)(float)fVar12 >> 0x18);
  fStack_44 = 1.4013e-45;
  uStack_48 = 1;
  uStack_4c = 0x79ea0b;
  fVar12 = (float10)(**(code **)(*piVar7 + 0x2c))();
  fStack_30 = (float)fVar12;
  uStack_4c = 1;
  fVar12 = (float10)(**(code **)(*piVar7 + 0x2c))();
  fStack_34 = (float)fVar12;
  fVar12 = (float10)(**(code **)(*piVar7 + 0x2c))();
  if (*(float *)(in_ECX + 0xb8) == 0.0) {
    fVar2 = 0.0;
    *(float *)(in_ECX + 0xb8) = fStack_44;
  }
  else {
    fVar2 = *(float *)(in_ECX + 0xb8) - fStack_44;
  }
  if (*(float *)(in_ECX + 0xbc) == 0.0) {
    fVar3 = 0.0;
    *(float *)(in_ECX + 0xbc) = fStack_40;
  }
  else {
    fVar3 = *(float *)(in_ECX + 0xbc) - fStack_40;
  }
  if (*(float *)(in_ECX + 0xc0) == 0.0) {
    fVar4 = 0.0;
    *(float *)(in_ECX + 0xc0) = fStack_3c;
  }
  else {
    fVar4 = *(float *)(in_ECX + 0xc0) - fStack_3c;
  }
  if (*(float *)(in_ECX + 0xc4) == 0.0) {
    *(float *)(in_ECX + 0xc4) = (float)fVar12;
    fStack_38 = 0.0;
  }
  else {
    fStack_38 = (float)((float10)*(float *)(in_ECX + 0xc4) - fVar12);
  }
  fStack_44 = fVar2;
  fStack_40 = fVar3;
  fStack_3c = fVar4;
  cVar5 = (**(code **)(*piVar7 + 0x4c))();
  if (cVar5 == '\0') {
    fStack_3c = 2.8026e-45;
    fStack_40 = 1.119642e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_1");
      pcVar15 = "IDButton_1";
      goto LAB_0079f193;
    }
    fStack_3c = 5.60519e-45;
    fStack_40 = 1.1196492e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_2");
      pcVar15 = "IDButton_2";
      goto LAB_0079f193;
    }
    fStack_3c = 1.12104e-44;
    fStack_40 = 1.1196565e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_3");
      pcVar15 = "IDButton_3";
      goto LAB_0079f193;
    }
    fStack_3c = 2.24208e-44;
    fStack_40 = 1.1196638e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_4");
      pcVar15 = "IDButton_4";
      goto LAB_0079f193;
    }
    fStack_3c = 4.48416e-44;
    fStack_40 = 1.1196711e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_5");
      pcVar15 = "IDButton_5";
      goto LAB_0079f193;
    }
    fStack_3c = 8.96831e-44;
    fStack_40 = 1.1196784e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_6");
      pcVar15 = "IDButton_6";
      goto LAB_0079f193;
    }
    fStack_3c = 1.79366e-43;
    fStack_40 = 1.1196861e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_7");
      pcVar15 = "IDButton_7";
      goto LAB_0079f193;
    }
    fStack_3c = 3.58732e-43;
    fStack_40 = 1.1196938e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_8");
      pcVar15 = "IDButton_8";
      goto LAB_0079f193;
    }
    fStack_3c = 7.17465e-43;
    fStack_40 = 1.1197015e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_9");
      pcVar15 = "IDButton_9";
      goto LAB_0079f193;
    }
    fStack_3c = 1.43493e-42;
    fStack_40 = 1.1197092e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_10");
      pcVar15 = "IDButton_10";
      goto LAB_0079f193;
    }
    fStack_3c = 2.86986e-42;
    fStack_40 = 1.1197169e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_11");
      pcVar15 = "IDButton_11";
      goto LAB_0079f193;
    }
    fStack_3c = 5.73972e-42;
    fStack_40 = 1.1197246e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_12");
      pcVar15 = "IDButton_12";
      goto LAB_0079f193;
    }
    fStack_3c = 1.14794e-41;
    fStack_40 = 1.1197323e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_13");
      pcVar15 = "IDButton_13";
      goto LAB_0079f193;
    }
    fStack_3c = 2.29589e-41;
    fStack_40 = 1.11974e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_14");
      pcVar15 = "IDButton_14";
      goto LAB_0079f193;
    }
    fStack_3c = 4.59177e-41;
    fStack_40 = 1.1197478e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_15");
      pcVar15 = "IDButton_15";
      goto LAB_0079f193;
    }
    fStack_3c = 9.18355e-41;
    fStack_40 = 1.1197555e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_16");
      pcVar15 = "IDButton_16";
      goto LAB_0079f193;
    }
    fStack_3c = 1.83671e-40;
    fStack_40 = 1.1197632e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_17");
      pcVar15 = "IDButton_17";
      goto LAB_0079f193;
    }
    fStack_3c = 3.67342e-40;
    fStack_40 = 1.1197709e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_18");
      pcVar15 = "IDButton_18";
      goto LAB_0079f193;
    }
    fStack_3c = 7.34684e-40;
    fStack_40 = 1.1197786e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_19");
      pcVar15 = "IDButton_19";
      goto LAB_0079f193;
    }
    fStack_3c = 1.469368e-39;
    fStack_40 = 1.1197863e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_20");
      pcVar15 = "IDButton_20";
      goto LAB_0079f193;
    }
    fStack_3c = 2.938736e-39;
    fStack_40 = 1.119794e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_21");
      pcVar15 = "IDButton_21";
      goto LAB_0079f193;
    }
    fStack_3c = 5.877472e-39;
    fStack_40 = 1.1198017e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_22");
      pcVar15 = "IDButton_22";
      goto LAB_0079f193;
    }
    fStack_3c = 1.1754944e-38;
    fStack_40 = 1.1198094e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_23");
      pcVar15 = "IDButton_23";
      goto LAB_0079f193;
    }
    fStack_3c = 2.3509887e-38;
    fStack_40 = 1.1198171e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_24");
      pcVar15 = "IDButton_24";
      goto LAB_0079f193;
    }
    fStack_3c = 9.403955e-38;
    fStack_40 = 1.1198248e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_25");
      pcVar15 = "IDButton_25";
      goto LAB_0079f193;
    }
    fStack_3c = 1.5046328e-36;
    fStack_40 = 1.1198325e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_26");
      pcVar15 = "IDButton_26";
      goto LAB_0079f193;
    }
    fStack_3c = 3.85186e-34;
    fStack_40 = 1.1198402e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_27");
      pcVar15 = "IDButton_27";
      goto LAB_0079f193;
    }
    fStack_3c = 2.524355e-29;
    fStack_40 = 1.119848e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_28");
      pcVar15 = "IDButton_28";
      goto LAB_0079f193;
    }
    fStack_3c = 1.0842022e-19;
    fStack_40 = 1.1198557e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_29");
      pcVar15 = "IDButton_29";
      goto LAB_0079f193;
    }
    fStack_3c = 2.0;
    fStack_40 = 1.119863e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_30");
      pcVar15 = "IDButton_30";
      goto LAB_0079f193;
    }
    fStack_3c = -0.0;
    fStack_40 = 1.1198702e-38;
    cVar5 = (**(code **)(*piVar7 + 0x4c))();
    if (cVar5 != '\0') {
      fStack_3c = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDButton_31");
      pcVar15 = "IDButton_31";
      goto LAB_0079f193;
    }
    if ((0.2 < unaff_EBP) || (unaff_EBP < -0.2)) {
      fStack_40 = 1.1198863e-38;
      fStack_3c = unaff_EBX;
      fVar12 = (float10)thunk_FUN_004273cc();
      fStack_40 = 1.1198887e-38;
      fStack_3c = unaff_EBP;
      fVar13 = (float10)thunk_FUN_004273cc();
      if (fVar13 <= (float10)(float)fVar12) goto LAB_0079f34b;
      fStack_3c = fStack_1c;
      fStack_40 = 1.1198926e-38;
      fVar12 = (float10)thunk_FUN_004273cc();
      fStack_40 = 1.119895e-38;
      fStack_3c = unaff_EBP;
      fVar13 = (float10)thunk_FUN_004273cc();
      if (fVar13 <= (float10)(float)fVar12) goto LAB_0079f34b;
      fStack_40 = 1.119899e-38;
      fVar12 = (float10)thunk_FUN_004273cc();
      fStack_40 = 1.1199013e-38;
      fStack_3c = unaff_EBP;
      fVar13 = (float10)thunk_FUN_004273cc();
      if (fVar13 <= (float10)(float)fVar12) goto LAB_0079f34b;
      bVar10 = 0.2 < unaff_EBP;
      fStack_3c = 0.0;
      bVar11 = !bVar10;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDAxis_0");
      aiStack_78[0] = bVar10 + 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff6c,"IDAxis_0");
      FUN_00799e3d();
      aiStack_78[0] = 0x79f2d2;
      FUN_0079ca67();
      fStack_3c = *(float *)(in_ECX + 0x1c);
      fStack_40 = 1.1199218e-38;
      uVar14 = FUN_0079bd9f();
      iVar9 = (int)((ulonglong)uVar14 >> 0x20);
      iVar8 = (int)uVar14;
      if (*(char *)(in_ECX + 0x20) == '\0') {
        *(bool *)(iVar9 + 0x27f0 + in_ECX) = !bVar10;
        *(bool *)(iVar8 + 0x27f0 + in_ECX) = bVar10;
      }
      else {
        *(bool *)(iVar9 + 0x2843 + in_ECX) = !bVar10;
        *(bool *)(iVar8 + 0x2843 + in_ECX) = bVar10;
      }
      if (iVar8 == 0) goto LAB_0079f87d;
      fStack_14 = *(float *)(in_ECX + 0x1c);
      fStack_3c = 0.0;
      *(int *)(in_ECX + 0x1c) = iVar8;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffa8,"Joystick_IDAxis_0");
      pcVar15 = "IDAxis_0";
LAB_0079f4e4:
      aiStack_78[0] = bVar11 + 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff6c,pcVar15);
      FUN_00799e3d();
      aiStack_78[0] = 0x79f4f9;
      FUN_0079ca67();
      *(float *)(in_ECX + 0x1c) = fStack_14;
    }
    else {
LAB_0079f34b:
      if ((0.2 < unaff_EBX) || (unaff_EBX < -0.2)) {
        fStack_40 = 1.1199444e-38;
        fStack_3c = unaff_EBP;
        fVar12 = (float10)thunk_FUN_004273cc();
        fStack_40 = 1.1199467e-38;
        fStack_3c = unaff_EBX;
        fVar13 = (float10)thunk_FUN_004273cc();
        if ((float10)(float)fVar12 < fVar13) {
          fStack_3c = fStack_1c;
          fStack_40 = 1.1199507e-38;
          fVar12 = (float10)thunk_FUN_004273cc();
          fStack_40 = 1.119953e-38;
          fStack_3c = unaff_EBX;
          fVar13 = (float10)thunk_FUN_004273cc();
          if ((float10)(float)fVar12 < fVar13) {
            fStack_40 = 1.119957e-38;
            fVar12 = (float10)thunk_FUN_004273cc();
            fStack_40 = 1.1199594e-38;
            fStack_3c = unaff_EBX;
            fVar13 = (float10)thunk_FUN_004273cc();
            if ((float10)(float)fVar12 < fVar13) {
              bVar11 = 0.2 < unaff_EBX;
              fStack_3c = 0.0;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffffa8,"Joystick_IDAxis_1");
              aiStack_78[0] = !bVar11 + 1;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffff6c,"IDAxis_1");
              FUN_00799e3d();
              aiStack_78[0] = 0x79f470;
              FUN_0079ca67();
              fStack_3c = *(float *)(in_ECX + 0x1c);
              fStack_40 = 1.1199798e-38;
              uVar14 = FUN_0079bd9f();
              iVar9 = (int)((ulonglong)uVar14 >> 0x20);
              iVar8 = (int)uVar14;
              if (*(char *)(in_ECX + 0x20) == '\0') {
                *(bool *)(iVar9 + 0x27f0 + in_ECX) = bVar11;
                *(bool *)(iVar8 + 0x27f0 + in_ECX) = !bVar11;
              }
              else {
                *(bool *)(iVar9 + 0x2843 + in_ECX) = bVar11;
                *(bool *)(iVar8 + 0x2843 + in_ECX) = !bVar11;
              }
              if (iVar8 == 0) goto LAB_0079f87d;
              fStack_14 = *(float *)(in_ECX + 0x1c);
              fStack_3c = 0.0;
              *(int *)(in_ECX + 0x1c) = iVar8;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffffa8,"Joystick_IDAxis_1");
              pcVar15 = "IDAxis_1";
              goto LAB_0079f4e4;
            }
          }
        }
      }
      if ((0.2 < fStack_1c) || (fStack_1c < -0.2)) {
        fStack_40 = 1.1200063e-38;
        fStack_3c = unaff_EBP;
        fVar12 = (float10)thunk_FUN_004273cc();
        fStack_3c = fStack_1c;
        fStack_40 = 1.1200087e-38;
        fVar13 = (float10)thunk_FUN_004273cc();
        if ((float10)(float)fVar12 < fVar13) {
          fStack_40 = 1.1200126e-38;
          fStack_3c = unaff_EBX;
          fVar12 = (float10)thunk_FUN_004273cc();
          fStack_3c = fStack_1c;
          fStack_40 = 1.120015e-38;
          fVar13 = (float10)thunk_FUN_004273cc();
          if ((float10)(float)fVar12 < fVar13) {
            fStack_40 = 1.1200189e-38;
            fVar12 = (float10)thunk_FUN_004273cc();
            fStack_3c = fStack_1c;
            fStack_40 = 1.1200213e-38;
            fVar13 = (float10)thunk_FUN_004273cc();
            if ((float10)(float)fVar12 < fVar13) {
              bVar10 = 0.2 < fStack_1c;
              fStack_3c = 0.0;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffffa8,"Joystick_IDAxis_2");
              aiStack_78[0] = !bVar10 + 1;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffff6c,"IDAxis_2");
              FUN_00799e3d();
              aiStack_78[0] = 0x79f62a;
              FUN_0079ca67();
              fStack_3c = *(float *)(in_ECX + 0x1c);
              fStack_40 = 1.1200417e-38;
              uVar14 = FUN_0079bd9f();
              iVar9 = (int)((ulonglong)uVar14 >> 0x20);
              iVar8 = (int)uVar14;
              if (*(char *)(in_ECX + 0x20) == '\0') {
                *(bool *)(iVar9 + 0x27f0 + in_ECX) = bVar10;
                *(bool *)(iVar8 + 0x27f0 + in_ECX) = !bVar10;
              }
              else {
                *(bool *)(iVar9 + 0x2843 + in_ECX) = bVar10;
                *(bool *)(iVar8 + 0x2843 + in_ECX) = !bVar10;
              }
              if (iVar8 != 0) {
                uVar1 = *(undefined4 *)(in_ECX + 0x1c);
                fStack_3c = 0.0;
                *(int *)(in_ECX + 0x1c) = iVar8;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffffa8,"Joystick_IDAxis_2");
                aiStack_78[0] = bVar10 + 1;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffff6c,"IDAxis_2");
                FUN_00799e3d();
                aiStack_78[0] = 0x79f6af;
                FUN_0079ca67();
                *(undefined4 *)(in_ECX + 0x1c) = uVar1;
              }
              *(undefined4 *)(in_ECX + 0xc0) = 0;
              goto LAB_0079f87d;
            }
          }
        }
      }
      if ((0.2 < fStack_18) || (fStack_18 < -0.2)) {
        fStack_40 = 1.1200688e-38;
        fStack_3c = unaff_EBP;
        fVar12 = (float10)thunk_FUN_004273cc();
        fStack_40 = 1.1200712e-38;
        fVar13 = (float10)thunk_FUN_004273cc();
        if ((float10)(float)fVar12 < fVar13) {
          fStack_40 = 1.1200751e-38;
          fStack_3c = unaff_EBX;
          fVar12 = (float10)thunk_FUN_004273cc();
          fStack_40 = 1.1200775e-38;
          fVar13 = (float10)thunk_FUN_004273cc();
          if ((float10)(float)fVar12 < fVar13) {
            fStack_3c = fStack_1c;
            fStack_40 = 1.1200814e-38;
            fVar12 = (float10)thunk_FUN_004273cc();
            fStack_40 = 1.1200838e-38;
            fVar13 = (float10)thunk_FUN_004273cc();
            if ((float10)(float)fVar12 < fVar13) {
              bVar10 = 0.2 < fStack_18;
              fStack_3c = 0.0;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffffa8,"Joystick_IDAxis_3");
              aiStack_78[0] = bVar10 + 1;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffff6c,"IDAxis_3");
              FUN_00799e3d();
              aiStack_78[0] = 0x79f7e8;
              FUN_0079ca67();
              fStack_3c = *(float *)(in_ECX + 0x1c);
              fStack_40 = 1.1201042e-38;
              uVar14 = FUN_0079bd9f();
              iVar9 = (int)((ulonglong)uVar14 >> 0x20);
              iVar8 = (int)uVar14;
              if (*(char *)(in_ECX + 0x20) == '\0') {
                *(bool *)(iVar9 + 0x27f0 + in_ECX) = !bVar10;
                *(bool *)(iVar8 + 0x27f0 + in_ECX) = bVar10;
              }
              else {
                *(bool *)(iVar9 + 0x2843 + in_ECX) = !bVar10;
                *(bool *)(iVar8 + 0x2843 + in_ECX) = bVar10;
              }
              if (iVar8 != 0) {
                uVar1 = *(undefined4 *)(in_ECX + 0x1c);
                fStack_3c = 0.0;
                *(int *)(in_ECX + 0x1c) = iVar8;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffffa8,"Joystick_IDAxis_3");
                aiStack_78[0] = !bVar10 + 1;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffff6c,"IDAxis_3");
                FUN_00799e3d();
                aiStack_78[0] = 0x79f869;
                FUN_0079ca67();
                *(undefined4 *)(in_ECX + 0x1c) = uVar1;
                pbVar6 = pbStack_10;
              }
              *(undefined4 *)(in_ECX + 0xc4) = 0;
            }
          }
        }
      }
    }
  }
  else {
    fStack_3c = 0.0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffa8,"Joystick_IDButton_0");
    pcVar15 = "IDButton_0";
LAB_0079f193:
    aiStack_78[0] = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff6c,pcVar15);
    FUN_00799e3d();
    aiStack_78[0] = 0x79f1a8;
    FUN_0079ca67();
  }
LAB_0079f87d:
  fStack_3c = 1.54143e-44;
  fStack_40 = 1.120125e-38;
  cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
  if (cVar5 == '\0') {
    fStack_40 = 2.8026e-45;
    fStack_44 = 1.1201283e-38;
    cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
    if (cVar5 == '\0') {
      fStack_40 = 4.2039e-45;
      fStack_44 = 1.1201317e-38;
      cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
      if (cVar5 == '\0') {
        fStack_40 = 5.60519e-45;
        fStack_44 = 1.1201351e-38;
        cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
        if (cVar5 == '\0') {
          fStack_40 = 7.00649e-45;
          fStack_44 = 1.1201384e-38;
          cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
          if (cVar5 == '\0') {
            fStack_40 = 8.40779e-45;
            fStack_44 = 1.1201418e-38;
            cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
            if (cVar5 == '\0') {
              fStack_40 = 9.80909e-45;
              fStack_44 = 1.1201452e-38;
              cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
              if (cVar5 == '\0') {
                fStack_40 = 1.12104e-44;
                fStack_44 = 1.1201485e-38;
                cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                if (cVar5 == '\0') {
                  fStack_40 = 1.26117e-44;
                  fStack_44 = 1.1201519e-38;
                  cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                  if (cVar5 == '\0') {
                    fStack_40 = 1.4013e-44;
                    fStack_44 = 1.1201553e-38;
                    cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                    if (cVar5 == '\0') {
                      fStack_40 = 4.2039e-44;
                      fStack_44 = 1.1201586e-38;
                      cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                      if (cVar5 == '\0') {
                        fStack_40 = 6.72623e-44;
                        fStack_44 = 1.120162e-38;
                        cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                        if (cVar5 == '\0') {
                          fStack_40 = 6.44597e-44;
                          fStack_44 = 1.1201653e-38;
                          cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                          if (cVar5 == '\0') {
                            fStack_40 = 4.48416e-44;
                            fStack_44 = 1.1201687e-38;
                            cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                            if (cVar5 == '\0') {
                              fStack_40 = 2.52234e-44;
                              fStack_44 = 1.120172e-38;
                              cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                              if (cVar5 == '\0') {
                                fStack_40 = 4.62428e-44;
                                fStack_44 = 1.1201754e-38;
                                cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                if (cVar5 == '\0') {
                                  fStack_40 = 4.76441e-44;
                                  fStack_44 = 1.1201788e-38;
                                  cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                  if (cVar5 == '\0') {
                                    fStack_40 = 4.90454e-44;
                                    fStack_44 = 1.1201822e-38;
                                    cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                    if (cVar5 == '\0') {
                                      fStack_40 = 3.22299e-44;
                                      fStack_44 = 1.1201855e-38;
                                      cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                      if (cVar5 == '\0') {
                                        fStack_40 = 5.04467e-44;
                                        fStack_44 = 1.1201889e-38;
                                        cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                        if (cVar5 == '\0') {
                                          fStack_40 = 5.1848e-44;
                                          fStack_44 = 1.1201922e-38;
                                          cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                          if (cVar5 == '\0') {
                                            fStack_40 = 5.32493e-44;
                                            fStack_44 = 1.1201956e-38;
                                            cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                            if (cVar5 == '\0') {
                                              fStack_40 = 7.00649e-44;
                                              fStack_44 = 1.120199e-38;
                                              cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                              if (cVar5 == '\0') {
                                                fStack_40 = 6.86636e-44;
                                                fStack_44 = 1.1202023e-38;
                                                cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                                if (cVar5 == '\0') {
                                                  fStack_40 = 3.36312e-44;
                                                  fStack_44 = 1.1202057e-38;
                                                  cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                                  if (cVar5 == '\0') {
                                                    fStack_40 = 3.50325e-44;
                                                    fStack_44 = 1.120209e-38;
                                                    cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                                    if (cVar5 == '\0') {
                                                      fStack_40 = 2.24208e-44;
                                                      fStack_44 = 1.1202124e-38;
                                                      cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))()
                                                      ;
                                                      if (cVar5 == '\0') {
                                                        fStack_40 = 2.66247e-44;
                                                        fStack_44 = 1.1202158e-38;
                                                        cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))
                                                                          ();
                                                        if (cVar5 == '\0') {
                                                          fStack_40 = 4.34403e-44;
                                                          fStack_44 = 1.1202192e-38;
                                                          cVar5 = (**(code **)(*(int *)pbVar6 + 0x28
                                                                              ))();
                                                          if (cVar5 == '\0') {
                                                            fStack_40 = 2.8026e-44;
                                                            fStack_44 = 1.1202225e-38;
                                                            cVar5 = (**(code **)(*(int *)pbVar6 +
                                                                                0x28))();
                                                            if (cVar5 == '\0') {
                                                              fStack_40 = 3.08286e-44;
                                                              fStack_44 = 1.1202255e-38;
                                                              cVar5 = (**(code **)(*(int *)pbVar6 +
                                                                                  0x28))();
                                                              if (cVar5 == '\0') {
                                                                fStack_40 = 6.5861e-44;
                                                                fStack_44 = 1.1202284e-38;
                                                                cVar5 = (**(code **)(*(int *)pbVar6
                                                                                    + 0x28))();
                                                                if (cVar5 == '\0') {
                                                                  fStack_40 = 2.38221e-44;
                                                                  fStack_44 = 1.1202313e-38;
                                                                  cVar5 = (**(code **)(*(int *)
                                                  pbVar6 + 0x28))();
                                                  if (cVar5 == '\0') {
                                                    fStack_40 = 6.30584e-44;
                                                    fStack_44 = 1.1202343e-38;
                                                    cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))();
                                                    if (cVar5 == '\0') {
                                                      fStack_40 = 2.94273e-44;
                                                      fStack_44 = 1.1202372e-38;
                                                      cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))()
                                                      ;
                                                      if (cVar5 == '\0') {
                                                        fStack_40 = 6.16571e-44;
                                                        fStack_44 = 1.1202402e-38;
                                                        cVar5 = (**(code **)(*(int *)pbVar6 + 0x28))
                                                                          ();
                                                        if (cVar5 == '\0') goto LAB_0079fbf9;
                                                        pcVar15 = "IDKey_Z";
                                                      }
                                                      else {
                                                        pcVar15 = "IDKey_Y";
                                                      }
                                                    }
                                                    else {
                                                      pcVar15 = "IDKey_X";
                                                    }
                                                  }
                                                  else {
                                                    pcVar15 = "IDKey_W";
                                                  }
                                                  }
                                                  else {
                                                    pcVar15 = "IDKey_V";
                                                  }
                                                  }
                                                  else {
                                                    pcVar15 = "IDKey_U";
                                                  }
                                                  }
                                                  else {
                                                    pcVar15 = "IDKey_T";
                                                  }
                                                  }
                                                  else {
                                                    pcVar15 = "IDKey_S";
                                                  }
                                                  }
                                                  else {
                                                    pcVar15 = "IDKey_R";
                                                  }
                                                  }
                                                  else {
                                                    pcVar15 = "IDKey_Q";
                                                  }
                                                  }
                                                  else {
                                                    pcVar15 = "IDKey_P";
                                                  }
                                                  }
                                                  else {
                                                    pcVar15 = "IDKey_O";
                                                  }
                                                }
                                                else {
                                                  pcVar15 = "IDKey_N";
                                                }
                                              }
                                              else {
                                                pcVar15 = "IDKey_M";
                                              }
                                            }
                                            else {
                                              pcVar15 = "IDKey_L";
                                            }
                                          }
                                          else {
                                            pcVar15 = "IDKey_K";
                                          }
                                        }
                                        else {
                                          pcVar15 = "IDKey_J";
                                        }
                                      }
                                      else {
                                        pcVar15 = "IDKey_I";
                                      }
                                    }
                                    else {
                                      pcVar15 = "IDKey_H";
                                    }
                                  }
                                  else {
                                    pcVar15 = "IDKey_G";
                                  }
                                }
                                else {
                                  pcVar15 = "IDKey_F";
                                }
                              }
                              else {
                                pcVar15 = "IDKey_E";
                              }
                            }
                            else {
                              pcVar15 = "IDKey_D";
                            }
                          }
                          else {
                            pcVar15 = "IDKey_C";
                          }
                        }
                        else {
                          pcVar15 = "IDKey_B";
                        }
                      }
                      else {
                        pcVar15 = "IDKey_A";
                      }
                    }
                    else {
                      pcVar15 = "IDKey_9";
                    }
                  }
                  else {
                    pcVar15 = "IDKey_8";
                  }
                }
                else {
                  pcVar15 = "IDKey_7";
                }
              }
              else {
                pcVar15 = "IDKey_6";
              }
            }
            else {
              pcVar15 = "IDKey_5";
            }
          }
          else {
            pcVar15 = "IDKey_4";
          }
        }
        else {
          pcVar15 = "IDKey_3";
        }
      }
      else {
        pcVar15 = "IDKey_2";
      }
    }
    else {
      pcVar15 = "IDKey_1";
    }
  }
  else {
    pcVar15 = "IDKey_0";
  }
  fStack_40 = 0.0;
  uStack_64 = 0x79fbd3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffa4,pcVar15);
  uStack_7c = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff68,pcVar15);
  FUN_00799e3d(aiStack_78);
  uStack_7c = 0x79fbf4;
  FUN_0079ca67();
  uVar16 = 1;
LAB_0079fbf9:
  fStack_40 = 1.1202496e-38;
  FUN_00798f6c();
  return uVar16;
}


