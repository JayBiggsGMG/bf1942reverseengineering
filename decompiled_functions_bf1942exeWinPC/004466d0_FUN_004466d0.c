// Function: FUN_004466d0
// Address: 004466d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004466d0(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  char cVar2;
  ushort *puVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined1 auStack_d8 [8];
  undefined4 uStack_d0;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_bc [12];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbStack_a8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_54 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_38 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_1c [28];
  
  if (*(int *)(param_1 + 0x154) != 0) {
    for (iVar6 = 0x2f; iVar6 != 0; iVar6 = iVar6 + -1) {
      *param_2 = 0;
      param_2 = param_2 + 1;
    }
    *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + -1;
    return;
  }
  if (*(char *)(param_1 + 0x3ee) == '\0') {
    cVar2 = *(char *)(*(int *)(param_1 + 0x2d8) + 0xe3);
  }
  else {
    cVar2 = *(char *)(param_1 + 0xa29);
  }
  if (cVar2 != '\0') {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x44673e;
    (**(code **)(*DAT_009a9420 + 0x14))();
    goto LAB_00446d38;
  }
  if (*(char *)(param_1 + 0x14f) != '\0') {
    if (*(char *)(param_1 + 0x1b8) == '\0') {
      if (*(char *)(param_1 + 0x1c0) == '\0') {
        pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)param_2;
        uStack_ac = 0x4467ec;
        cVar2 = FUN_006ac5e0();
        iVar6 = DAT_009abee0;
        if (cVar2 != '\0') {
          for (iVar6 = 0x2f; iVar6 != 0; iVar6 = iVar6 + -1) {
            *param_2 = 0;
            param_2 = param_2 + 1;
          }
          *(undefined4 *)(param_1 + 0x154) = 5;
          return;
        }
      }
      else {
        puVar7 = param_2;
        for (iVar6 = 0x2f; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        do {
          cVar2 = FUN_00441d30();
          iVar6 = DAT_009abee0;
        } while (cVar2 != '\0');
      }
    }
    else {
      puVar7 = param_2;
      for (iVar6 = 0x2f; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      do {
        if ((DAT_009abee0 == 0) && (iVar6 = 0, DAT_009abee4 == DAT_009abee8)) break;
        if (0xff < DAT_009abee4) {
          DAT_009abee4 = 0;
        }
        pcVar1 = &DAT_009abde0 + DAT_009abee4;
        DAT_009abee4 = DAT_009abee4 + 1;
        DAT_009abee0 = DAT_009abee0 + -1;
        if (DAT_009abee0 < 0) {
          DAT_009abee0 = 0;
        }
        iVar6 = DAT_009abee0;
      } while (*pcVar1 != '\0');
    }
    DAT_009abee0 = iVar6;
    if (*(float *)(param_1 + 0x1b4) == *(float *)(param_1 + 0x1a0)) {
      *(undefined1 *)(param_1 + 0x1b8) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x1b8) = 0;
    }
    if (*(float *)(param_1 + 0x1bc) == *(float *)(param_1 + 0x1a0)) {
      *(undefined1 *)(param_1 + 0x1c0) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x1c0) = 0;
    }
    *(float *)(param_1 + 0x1a0) = *(float *)(param_1 + 0x184) + *(float *)(param_1 + 0x1a0);
    goto LAB_00446d38;
  }
  if ((((*(char *)(param_1 + 300) == '\0') && (iVar6 = FUN_0045ce60(), iVar6 != 0)) &&
      (DAT_009ab94c == '\0')) && (cVar2 = FUN_0046ebe0(), cVar2 == '\0')) {
    iVar6 = FUN_0045ce60();
    if (*(char *)(iVar6 + 0xa9) == '\0') {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x4468ae;
      cVar2 = FUN_00446490();
      if (((cVar2 != '\0') && (*(char *)(*(int *)(param_1 + 0x128) + 0x44c) != '\0')) &&
         (cVar2 = FUN_0045d030(), cVar2 != '\0')) {
        *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(param_1 + 0x1a0);
        *(undefined1 *)(param_1 + 0x1b8) = 1;
        FUN_006ac0a0();
      }
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x4468f0;
      cVar2 = FUN_00446490();
      if (((cVar2 != '\0') && (*(char *)(*(int *)(param_1 + 0x128) + 0x44c) != '\0')) &&
         (cVar2 = FUN_0045d030(), cVar2 != '\0')) {
        *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_1 + 0x1a0);
        *(undefined1 *)(param_1 + 0x1c0) = 1;
        FUN_006ac0e0();
      }
    }
    if (*(char *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x1c) != '\0') {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x446940;
      cVar2 = FUN_00446490();
      if ((((cVar2 != '\0') && (iVar6 = FUN_0045ce60(), iVar6 != 0)) &&
          (iVar6 = FUN_0045ce60(), *(char *)(iVar6 + 0xa9) == '\0')) &&
         (FUN_006ccf50(), (param_2[0x30] & 0x10000000) != 0)) {
        param_2[0x1c] = 0;
      }
    }
    if (*(char *)(*(int *)(DAT_00a5c630 + 0x38) + 0xb5) == '\0') {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x4469a2;
      cVar2 = FUN_00446490();
      if (cVar2 == '\0') {
        pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)0x1;
        uStack_ac = 0x4469bf;
        FUN_006a9c90();
        pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)0x4469c8;
        FUN_00446490();
        pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)0x1;
        uStack_ac = 0x4469de;
        FUN_006a9b60();
      }
      else {
        pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)0x1;
        uStack_ac = 0x4469b5;
        FUN_006a9c90();
      }
    }
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x4469e7;
    cVar2 = FUN_00446490();
    if (((cVar2 != '\0') && (iVar6 = (**(code **)(*DAT_0095f8d4 + 0x74))(), iVar6 == 2)) &&
       ((*(char *)(*(int *)(DAT_00a5c630 + 0x38) + 0xb5) == '\0' &&
        ((*(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x1a0),
         *(int *)(param_1 + 0x210) == 0 && (*(char *)(*(int *)(DAT_00a5c630 + 0x38) + 0xb5) == '\0')
         ))))) {
      FUN_006a9ec0();
    }
    if (*(float *)(param_1 + 0x20c) == *(float *)(param_1 + 0x1a0)) {
      *(undefined4 *)(param_1 + 0x210) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x210) = 0;
    }
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x446a6b;
    cVar2 = FUN_00446490();
    if (cVar2 != '\0') {
      FUN_0045f3e0();
    }
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x446a83;
    cVar2 = FUN_00446490();
    if (((cVar2 != '\0') && (*(char *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x1c) != '\0')) &&
       (*(char *)(DAT_00a6aa20 + 8) != '\0')) {
      FUN_006cede0();
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x446abf;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_8c,"TOOLTIP_TURN_OFF");
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x446ace;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_70,"TOOLTIP_ON");
      pbStack_a8 = abStack_1c;
      uStack_ac = 0x446aee;
      FUN_005815b0();
      puVar3 = (ushort *)FUN_00441cb0();
      uStack_d0 = 0x446b17;
      pbVar4 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)std::operator+(abStack_54,puVar3);
      std::operator+(abStack_bc,pbVar4);
      FUN_005815b0(auStack_d8,abStack_70);
      FUN_006ce5a0();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_54);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_38);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_8c);
    }
  }
  if ((*(char *)(param_1 + 0x14c) != '\0') && (*(int *)(param_1 + 0x128) != 0)) {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x446b9c;
    cVar2 = FUN_00446490();
    if (((cVar2 != '\0') &&
        ((*(char *)(*(int *)(DAT_00a5c630 + 0x18) + 0x18) == '\0' &&
         (*(int *)(*(int *)(DAT_00a5c630 + 0x14) + 0x54) < 1)))) &&
       (cVar2 = FUN_00441c70(), cVar2 == '\0')) {
      *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0x3c) + 0x3d) = 1;
      cVar2 = FUN_0045d000();
      if ((cVar2 == '\0') || (*(char *)(*(int *)(param_1 + 0x128) + 0x188) != '\0')) {
        if (*(char *)(*(int *)(param_1 + 0x128) + 0x188) != '\0') {
          FUN_0045ce70();
        }
      }
      else {
        if (*(char *)(*(int *)(param_1 + 0x128) + 0x1bc) == '\0') {
          FUN_0045cf90();
        }
        if (*(int *)(param_1 + 0x218) == 0) {
          if (*(char *)(param_1 + 300) == '\0') {
            uVar5 = (**(code **)(*DAT_0095f8d4 + 0x74))();
            *(undefined4 *)(param_1 + 0x214) = uVar5;
            iVar6 = (**(code **)(*DAT_0095f8d4 + 0x74))();
            bVar8 = iVar6 == 4;
          }
          else {
            iVar6 = (**(code **)(*DAT_0095f8d4 + 0x74))();
            bVar8 = iVar6 == *(int *)(param_1 + 0x214);
          }
          if (!bVar8) {
            pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *)0x446c52;
            FUN_00442540();
          }
        }
        if (*(char *)(param_1 + 300) == '\0') {
          pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)0x446c67;
          FUN_006a5da0();
          bVar8 = *(char *)(param_1 + 300) == '\0';
          if (!bVar8) goto LAB_00446c6f;
        }
        else {
LAB_00446c6f:
          FUN_006a6cf0();
          bVar8 = *(char *)(param_1 + 300) == '\0';
        }
        *(bool *)(param_1 + 300) = bVar8;
      }
    }
    iVar6 = (**(code **)(*DAT_0095f8d4 + 0x74))();
    if ((iVar6 == 2) && (DAT_0097a0d8 != (int *)0x0)) {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x446cbe;
      FUN_004429a0();
      (**(code **)(*DAT_0097a0d8 + 0x58))();
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x446cdc;
      FUN_006aad90();
    }
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x446ce5;
    cVar2 = FUN_00446490();
    if (cVar2 != '\0') {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x446cfe;
      FUN_006cce20();
    }
  }
  if (*(char *)(param_1 + 300) == '\0') {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x446d0f;
    cVar2 = FUN_00446490();
    if (cVar2 != '\0') {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x446d1c;
      FUN_00442540();
    }
  }
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x446d25;
  cVar2 = FUN_00446490();
  if (cVar2 != '\0') {
    *(bool *)(param_1 + 0x14e) = *(char *)(param_1 + 0x14e) == '\0';
  }
LAB_00446d38:
  pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x446d44;
  (**(code **)(*DAT_009a9420 + 0x18))();
  if (((param_2[0x30] & 2) != 0) && (_DAT_008c4220 < (float)param_2[1])) {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x446d6e;
    cVar2 = FUN_0045d010();
    if (((cVar2 != '\0') || ((DAT_0095f8d4 != (int *)0x0 && (*(char *)(param_1 + 0x3ee) != '\0'))))
       && (*(int *)(*(int *)(DAT_00a5c630 + 0x38) + 8) == 0)) {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x446d96;
      uVar5 = FUN_004429d0();
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)CONCAT31((int3)((uint)uVar5 >> 8),'\x01' - ((char)uVar5 != '\0'));
      uStack_ac = 0x446da2;
      FUN_004429a0();
      DAT_009abee0 = 0;
      DAT_009abee4 = DAT_009abee8;
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x446dbb;
      cVar2 = FUN_004429d0();
      if (cVar2 != '\0') {
        pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)0x0;
        uStack_ac = 0x446dcb;
        FUN_006a9de0();
      }
    }
  }
  if ((*(char *)(param_1 + 300) != '\0') && (*(int *)(param_1 + 0x128) != 0)) {
    if (*(char *)(*(int *)(DAT_00a5c630 + 0x18) + 0x18) != '\0') {
      pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x446ded;
      cVar2 = FUN_006c67d0();
      if (cVar2 != '\0') {
        for (iVar6 = 0x2f; iVar6 != 0; iVar6 = iVar6 + -1) {
          *param_2 = 0;
          param_2 = param_2 + 1;
        }
        return;
      }
    }
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)(float)*(int *)(param_1 + 0x31c);
    uStack_ac = *(undefined4 *)(param_1 + 0x184);
    uStack_b0 = 0x446e25;
    FUN_006a7060();
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    uStack_ac = *(undefined4 *)(param_1 + 0x184);
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)param_2;
    uStack_b0 = 0x446e3c;
    FUN_0045de60();
  }
  if (((param_2[0x31] & 2) != 0) && (_DAT_008c4220 < (float)param_2[0x21])) {
    *(undefined1 *)(param_1 + 0x14d) = 1;
  }
  if (((param_2[0x30] & 0x10) != 0) && (_DAT_008c4220 < (float)param_2[4])) {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x446e91;
    FUN_006bfb60();
  }
  if (((param_2[0x30] & 8) != 0) && (_DAT_008c4220 < (float)param_2[3])) {
    pbStack_a8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x446ebe;
    FUN_006bfb60();
  }
  return;
}


