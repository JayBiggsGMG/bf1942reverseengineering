/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a619d
 * Entry: 004018b1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_004a619d(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  float10 extraout_ST0;
  float10 fVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  
  iStack_10 = in_ECX;
  FUN_00602944();
  fStack_1c = (float)extraout_ST0;
  if (*(int *)(in_ECX + 0x34) == 0) {
    return 0;
  }
  if (*(int **)(in_ECX + 0x30) == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = **(int **)(in_ECX + 0x30);
  }
  if (*(char *)(DAT_00c1c248 + 0x2dc) == '\0') {
    return 0;
  }
  if (*(char *)(in_ECX + 0xe9) != '\0') {
    if (*(int **)(iVar3 + 0x24) == (int *)0x0) {
      return 0;
    }
    (**(code **)(**(int **)(iVar3 + 0x24) + 0x50))(0x46081c00);
    return 0;
  }
  if ((*(char *)(in_ECX + 0x38) != '\0') &&
     (cVar2 = (**(code **)(*DAT_00c549c4 + 0x174))(), cVar2 == '\0')) {
    (**(code **)(*DAT_00c549c4 + 0x170))(1,0);
    Sleep(500);
    fVar7 = (float10)FUN_00602944();
    fStack_1c = (float)fVar7;
  }
  if (*(int *)(iVar3 + 0x24) == 0) {
    DAT_00c1f624 = '\0';
    piVar4 = (int *)(**(code **)(*DAT_00c549c8 + 0x10))(iVar3 + 8);
    if (piVar4 != (int *)0x0) {
      uVar5 = (**(code **)(*piVar4 + 8))(0x7a137);
      *(undefined4 *)(iVar3 + 0x24) = uVar5;
    }
    if (*(int *)(iVar3 + 0x24) == 0) goto LAB_004a673e;
    fVar7 = (float10)FUN_00602944();
    *(float *)(iVar3 + 0x28) = (float)(fVar7 + (float10)*(float *)(iVar3 + 0x28));
  }
  (**(code **)(**(int **)(iVar3 + 0x24) + 0x50))
            ((float)*(int *)(*(int *)(DAT_00d07898 + 0x10) + 0x14) * 0.01);
  piStack_c = (int *)(**(code **)(**(int **)(iVar3 + 0x24) + 8))(0x7a128);
  if (piStack_c == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_40,"BFMainNewRend\\RenderSetup.cpp");
    iVar6 = FUN_006018db(4,abStack_40,0xde4,abStack_5c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                    "error texture proxy on bink");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
  }
  uStack_24 = (**(code **)(*piStack_c + 0x28))();
  fVar7 = (float10)(**(code **)(**(int **)(iVar3 + 0x24) + 0x48))();
  if ((float10)_DAT_00bfbdc8 == fVar7) {
    return 1;
  }
  _DAT_00bfbdc8 = (float)fVar7;
  fVar7 = (float10)(**(code **)(**(int **)(iVar3 + 0x24) + 0x48))();
  if (fVar7 < (float10)1.0) {
    piStack_c = (int *)(in_ECX + 0x114);
    if (*piStack_c == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_5c,"binkVertexBlock");
      (**(code **)(*DAT_00c549c4 + 0x14))(abStack_5c,0,0,abStack_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
      uVar5 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,0x444,6);
      thunk_FUN_0049d050(uVar5);
      (**(code **)(*DAT_00c549c4 + 0x18))();
      cVar2 = (**(code **)(*(int *)*piStack_c + 0xc))(&puStack_8,0,0);
      if (cVar2 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_5c,"BFMainNewRend\\RenderSetup.cpp");
        iVar6 = FUN_006018db(4,abStack_5c,0xe06,abStack_40);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                        "could not lock vb");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
      }
      memset(puStack_8,0,0xa8);
      piVar4 = (int *)(**(code **)(*DAT_00c549c4 + 0x30))();
      puStack_18 = (undefined4 *)*piVar4;
      fStack_20 = (float)(int)puStack_18;
      if ((int)puStack_18 < 0) {
        fStack_20 = fStack_20 + 4.2949673e+09;
      }
      iVar6 = (**(code **)(*DAT_00c549c4 + 0x30))();
      puStack_18 = (undefined4 *)(float)*(int *)(iVar6 + 4);
      if (*(int *)(iVar6 + 4) < 0) {
        puStack_18 = (undefined4 *)((float)puStack_18 + 4.2949673e+09);
      }
      piVar4 = *(int **)(iVar3 + 0x24);
      piStack_14 = piVar4;
      iVar6 = (**(code **)(*piVar4 + 0x40))();
      piStack_c = (int *)(float)iVar6;
      piStack_14 = (int *)(**(code **)(*piVar4 + 0x30))();
      fVar1 = (float)(int)piStack_14;
      if ((int)piStack_14 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      piStack_c = (int *)((float)piStack_c / fVar1);
      piVar4 = *(int **)(iVar3 + 0x24);
      iVar6 = (**(code **)(*piVar4 + 0x44))();
      piStack_14 = (int *)(float)iVar6;
      iVar6 = (**(code **)(*piVar4 + 0x34))();
      fVar1 = (float)iVar6;
      if (iVar6 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar1 = (float)piStack_14 / fVar1;
      *puStack_8 = 0;
      puStack_8[1] = 0;
      puStack_8[2] = 0;
      puStack_8[3] = 0x3f800000;
      puStack_8[5] = 0;
      puStack_8[6] = 0;
      puStack_8[7] = fStack_20;
      puStack_8[8] = 0;
      puStack_8[9] = 0;
      puStack_8[10] = 0x3f800000;
      puStack_8[0xd] = 0;
      puStack_8[0xc] = piStack_c;
      puStack_8[0xe] = fStack_20;
      puStack_8[0xf] = puStack_18;
      puStack_8[0x10] = 0;
      puStack_8[0x11] = 0x3f800000;
      puStack_8[0x13] = piStack_c;
      puStack_8[0x14] = fVar1;
      puStack_8[0x15] = 0;
      puStack_8[0x16] = 0;
      puStack_8[0x17] = 0;
      puStack_8[0x18] = 0x3f800000;
      puStack_8[0x1a] = 0;
      puStack_8[0x1b] = 0;
      puStack_8[0x1c] = fStack_20;
      puStack_8[0x1d] = puStack_18;
      puStack_8[0x1e] = 0;
      puStack_8[0x1f] = 0x3f800000;
      puStack_8[0x21] = piStack_c;
      puStack_8[0x22] = fVar1;
      puStack_8[0x23] = 0;
      puStack_8[0x24] = puStack_18;
      puStack_8[0x25] = 0;
      puStack_8[0x26] = 0x3f800000;
      puStack_8[0x28] = 0;
      puStack_8[0x29] = fVar1;
      iVar6 = 0;
      do {
        *(undefined4 *)(iVar6 + 0x10 + (int)puStack_8) = 0xffffffff;
        iVar6 = iVar6 + 0x1c;
      } while (iVar6 < 0xa8);
      (**(code **)(**(int **)(iStack_10 + 0x114) + 0x10))(1);
      in_ECX = iStack_10;
    }
    iStack_10 = *DAT_00c549c4;
    puStack_18 = (undefined4 *)(**(code **)(iStack_10 + 0x30))();
    iVar6 = (**(code **)(iStack_10 + 0x30))();
    (**(code **)(iStack_10 + 0x3c))(0,0,*puStack_18,*(undefined4 *)(iVar6 + 4));
    (**(code **)(*DAT_00c549c4 + 0x54))(3,*(undefined4 *)(in_ECX + 0xa8),0x3f800000,0);
    (**(code **)(*DAT_00c549c4 + 0x4c))();
    if (*(char *)(in_ECX + 0xe9) != '\0') {
      return 1;
    }
    FUN_00695cfb();
    thunk_FUN_0049dd3a();
    thunk_FUN_0049eae5(2,0);
    thunk_FUN_0049eed2(2,0);
    thunk_FUN_0049d9a2();
    thunk_FUN_0049d853();
    thunk_FUN_0049eed2(2,0);
    FUN_00697d53();
    (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(in_ECX + 0x114),0);
    (**(code **)(*DAT_00c549c4 + 0x84))(4,0,2);
    FUN_00695daa();
    (**(code **)(*DAT_00c549c4 + 0x50))();
    (**(code **)(*DAT_00c549c4 + 0x60))();
    fVar7 = (float10)FUN_00602944();
    if (((float10)*(float *)(iVar3 + 0x28) < fVar7 == ((float10)*(float *)(iVar3 + 0x28) == fVar7))
       || (DAT_00c1f624 == '\0')) {
      DAT_00c1f624 = '\0';
      fVar7 = (float10)FUN_00602944();
      if (fVar7 - (float10)fStack_1c <= (float10)0.035) {
        return 1;
      }
      (**(code **)(**(int **)(iVar3 + 0x24) + 0x50))(0x45933800);
      return 1;
    }
  }
  (**(code **)(**(int **)(iVar3 + 0x24) + 4))();
  (**(code **)(*DAT_00c549c8 + 0x28))(iVar3 + 8);
LAB_004a673e:
  thunk_FUN_004a5ca8();
  if (*(int *)(in_ECX + 0x34) == 0) {
    (**(code **)(*DAT_00c549c4 + 0x170))(0,0);
  }
  return 1;
}


