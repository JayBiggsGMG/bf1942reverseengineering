// Function: FUN_00619b30
// Address: 00619b30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00619b30(int *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uStack_88;
  float fStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  undefined4 uStack_70;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [32];
  float afStack_24 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (param_1 != (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    cVar1 = FUN_00619480();
    if (cVar1 != '\0') {
      local_68 = 0;
      local_64 = 0;
      local_60 = 0;
      iVar2 = (**(code **)(*DAT_0097d764 + 0x28))();
      iStack_7c = **(int **)(iVar2 + 4);
      if ((int *)iStack_7c != *(int **)(iVar2 + 4)) {
        do {
          piVar7 = *(int **)(iStack_7c + 0x10);
          if ((int *)piVar7[0x13] == param_1) {
            puVar3 = (undefined4 *)(**(code **)(*piVar7 + 0x34))();
            uStack_88 = *puVar3;
            fStack_84 = (float)puVar3[1];
            uStack_80 = puVar3[2];
            iVar4 = (**(code **)(*param_1 + 0x28))(DAT_008dccd4);
            if (iVar4 != 0) {
              if ((param_2 == '\0') && ((*(byte *)(iVar4 + 0xf8) & 1) != 0)) {
                uStack_5c = 0x80000000;
                afStack_24[0] = fStack_84;
                fStack_4c = fStack_84 + _DAT_008c4fb4;
                uStack_58 = 0xc4fa0000;
                uStack_54 = 0x80000000;
                uStack_50 = uStack_88;
                uStack_48 = uStack_80;
                uStack_78 = 0;
                fStack_74 = 0.0;
                uStack_70 = 0;
                cVar1 = FUN_0066c4f0(&uStack_78);
                if (cVar1 != '\0') {
                  uStack_88 = uStack_78;
                  fStack_84 = fStack_74;
                  uStack_80 = uStack_70;
                  pfVar5 = (float *)FUN_0040caf0(1);
                  *pfVar5 = *pfVar5 + _DAT_008d8f34;
                }
              }
              FUN_005506d0(&uStack_88);
              (**(code **)(*DAT_0095f8d4 + 0x54))(piVar7);
            }
          }
          FUN_00742f70();
        } while (iStack_7c != *(int *)(iVar2 + 4));
      }
      (**(code **)(*DAT_0097d764 + 0x60))();
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*param_1 + 0x14))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c,pbVar6);
      FUN_00618fb0();
      (**(code **)(*DAT_0097d768 + 0x48))(0);
      (**(code **)(*DAT_0097d768 + 0x34))(param_1);
      FUN_00619900();
      piVar7 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(afStack_24);
      if (piVar7 != (int *)0x0) {
        iVar2 = local_68;
        for (uVar9 = 0; (local_68 != 0 && (uVar9 < (uint)((local_64 - local_68) / 0xc)));
            uVar9 = uVar9 + 1) {
          piVar8 = (int *)(**(code **)(*DAT_0095f8d4 + 0x48))(piVar7,0,0,0,0,0,0);
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 0x38))(iVar2);
            iVar4 = (**(code **)(*piVar7 + 0x28))(DAT_008dccd4);
            if (iVar4 != 0) {
              if ((param_2 == '\0') && ((*(byte *)(iVar4 + 0xf8) & 1) != 0)) {
                (**(code **)(*piVar8 + 8))(DAT_008dcbe8);
                FUN_004b7990();
              }
              (**(code **)(*DAT_0097d768 + 0x48))(piVar8[0x13]);
            }
          }
          iVar2 = iVar2 + 0xc;
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      if (local_68 != 0) {
        FUN_0045bb60(local_68);
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  return;
}


