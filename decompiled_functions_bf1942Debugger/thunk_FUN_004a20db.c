/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a20db
 * Entry: 004071a8
 * Naming: address-based
 */


void thunk_FUN_004a20db(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  float *pfVar5;
  int iVar6;
  float fVar8;
  undefined8 uVar7;
  undefined8 uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [28];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  iVar2 = *(int *)(DAT_00c1c248 + 0x198);
  *(int *)(DAT_00c1c248 + 0x198) = iVar2 + 1;
  *(undefined4 *)(*(int *)(DAT_00c1c248 + 0x18c) + iVar2 * 4) =
       *(undefined4 *)(DAT_00c1c248 + 0x180);
  if (*(int *)(DAT_00c1c248 + 0x198) == *(int *)(DAT_00c1c248 + 0x19c)) {
    *(int *)(DAT_00c1c248 + 0x198) = 0;
  }
  iVar2 = *(int *)(DAT_00c1c248 + 0x19c);
  fStack_1c = 0.0;
  fStack_8 = 0.0;
  fStack_c = 999.0;
  if (0 < iVar2) {
    pfVar5 = *(float **)(DAT_00c1c248 + 0x18c);
    iVar6 = iVar2;
    do {
      fStack_1c = fStack_1c + *pfVar5;
      if (*pfVar5 < fStack_c) {
        fStack_c = *pfVar5;
      }
      if (fStack_8 < *pfVar5) {
        fStack_8 = *pfVar5;
      }
      pfVar5 = pfVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  fStack_1c = fStack_1c / (float)iVar2;
  fStack_10 = 1.0 / fStack_c;
  fStack_18 = (fStack_10 * fStack_8 - 1.0) * 100.0;
  fStack_14 = 1.0 / *(float *)(DAT_00c1c248 + 0x180);
  FUN_00601cbf(abStack_38,"FPS: %.1f",(double)fStack_14);
  thunk_FUN_004a0764();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
  FUN_00601cbf(abStack_38,&DAT_00b0bba0,(double)(1.0 / fStack_1c));
  thunk_FUN_004a0764();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
  FUN_00601cbf(abStack_38,"(%.1f, %.1f, %.1f%%)",(double)(1.0 / fStack_8),(double)fStack_10,
               (double)fStack_18);
  thunk_FUN_004a0764();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
  FUN_00601cbf(abStack_38,"MSF: %.1f",(double)(*(float *)(DAT_00c1c248 + 0x180) * 1000.0));
  thunk_FUN_004a0764();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
  FUN_00601cbf(abStack_38,&DAT_00b0bba0,(double)(fStack_1c * 1000.0));
  thunk_FUN_004a0764();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
  FUN_00601cbf(abStack_38,"(%.1f, %.1f, %.1f%%)",(double)(fStack_8 * 1000.0),
               (double)(fStack_c * 1000.0),(double)fStack_18);
  thunk_FUN_004a0764();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
  if ((*(char *)(DAT_00c1c248 + 0x3ee) == '\0') && (*(char *)(in_ECX + 0xd8) != '\0')) {
    if (*(int *)(in_ECX + 0xd4) == 0) {
      iVar2 = thunk_FUN_00494e6c(0x58);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_006a15f7(200);
      }
      uStack_48 = 0;
      *(undefined4 *)(in_ECX + 0xd4) = uVar3;
      uStack_44 = 100;
      puVar4 = (undefined4 *)(**(code **)(*DAT_00c549c4 + 0x30))();
      uStack_40 = *puVar4;
      iVar2 = (**(code **)(*DAT_00c549c4 + 0x30))();
      iStack_3c = *(int *)(iVar2 + 4) + -100;
      cVar1 = (**(code **)(**(int **)(in_ECX + 0xd4) + 4))(&uStack_48);
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_38,"res");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_64,"BFMainNewRend\\RenderSetup.cpp");
        iVar2 = FUN_006018db(3,abStack_64,0x971,abStack_38);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "Unable to set dimension!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
      }
      fStack_c = -NAN;
      fStack_8 = -NAN;
      uVar9 = 0xffff0000ffff0000;
      fStack_10 = -NAN;
      fVar8 = fStack_10;
      (**(code **)(**(int **)(in_ECX + 0xd4) + 0xc))();
      uVar7 = CONCAT44(fVar8,0x44160000);
      uVar3 = 0;
      (**(code **)(**(int **)(in_ECX + 0xd4) + 0x18))();
      (**(code **)(**(int **)(in_ECX + 0xd4) + 0x1c))(1,uVar3,uVar7,uVar9);
      (**(code **)(**(int **)(in_ECX + 0xd4) + 0x14))
                (0,*(float *)(DAT_00c1c248 + 0x17c) + *(float *)(DAT_00c1c248 + 0x17c));
      (**(code **)(**(int **)(in_ECX + 0xd4) + 0x2c))(1);
      (**(code **)**(undefined4 **)(in_ECX + 0xd4))(0x3f800000);
    }
    if (*(undefined4 **)(in_ECX + 0xd4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0xd4))(fStack_14);
      (**(code **)(**(int **)(in_ECX + 0xd4) + 0x28))();
    }
  }
  return;
}


