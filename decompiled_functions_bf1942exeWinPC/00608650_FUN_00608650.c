// Function: FUN_00608650
// Address: 00608650


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00608650(float *param_1)

{
  float fVar1;
  char cVar2;
  float fVar3;
  float unaff_ESI;
  float unaff_EDI;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puStack_60;
  undefined1 *puVar7;
  float fStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined1 local_40 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (param_1[6] == 0.0) {
    puStack_60 = (undefined1 *)0x60866d;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
    puStack_60 = (undefined1 *)0x60867c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    puStack_60 = (undefined1 *)0x0;
    (**(code **)(*DAT_009a99d4 + 0x14))(local_38,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
    fVar3 = (float)(**(code **)(*DAT_009a99d4 + 0x1c))(2,DAT_00914bd0,6);
    param_1[6] = fVar3;
    (**(code **)(*DAT_009a99d4 + 0x18))();
  }
  puVar7 = local_40;
  puStack_60 = local_44;
  puVar6 = &local_48;
  puVar5 = &local_4c;
  (**(code **)(*DAT_009a99d4 + 0x40))();
  if ((((*(char *)((int)param_1 + 0x21) != '\0') || (*(char *)((int)param_1 + 0x22) != '\0')) ||
      (puVar7 != (undefined1 *)param_1[10])) ||
     (((unaff_EDI != param_1[0xb] || (unaff_ESI != param_1[0xc])) || (fStack_50 != param_1[0xd]))))
  {
    param_1[0xc] = unaff_ESI;
    fVar3 = (float)(int)(puVar7 + (int)unaff_ESI);
    param_1[10] = (float)puVar7;
    param_1[0xb] = unaff_EDI;
    param_1[0xd] = fStack_50;
    *(undefined1 *)((int)param_1 + 0x21) = 0;
    *(undefined1 *)((int)param_1 + 0x22) = 0;
    if ((int)(puVar7 + (int)unaff_ESI) < 0) {
      fVar3 = fVar3 + _DAT_008c40a0;
    }
    fVar1 = (float)(int)puVar7;
    if ((int)puVar7 < 0) {
      fVar1 = fVar1 + _DAT_008c40a0;
    }
    fVar3 = fVar3 * (param_1[2] + *param_1) + (_DAT_008c53c8 - (param_1[2] + *param_1)) * fVar1;
    piVar4 = (int *)0x0;
    cVar2 = (**(code **)(*(int *)param_1[6] + 0xc))(&puStack_60,0);
    if (cVar2 == '\0') {
      return 0;
    }
    *piVar4 = (int)puStack_60;
    piVar4[1] = (int)fVar3;
    piVar4[2] = 0;
    piVar4[3] = 0x3f800000;
    piVar4[6] = (int)puVar5;
    piVar4[7] = (int)fVar3;
    piVar4[8] = 0;
    piVar4[9] = 0x3f800000;
    piVar4[0xc] = (int)puVar5;
    piVar4[0xd] = (int)puVar6;
    piVar4[0xe] = 0;
    piVar4[0xf] = 0x3f800000;
    piVar4[0x12] = (int)puVar5;
    piVar4[0x13] = (int)puVar6;
    piVar4[0x14] = 0;
    piVar4[0x15] = 0x3f800000;
    piVar4[0x18] = (int)puStack_60;
    piVar4[0x19] = (int)puVar6;
    piVar4[0x1a] = 0;
    piVar4[0x1b] = 0x3f800000;
    piVar4[0x1e] = (int)puStack_60;
    local_4c = 0;
    piVar4[0x1f] = (int)fVar3;
    local_48 = 0x3f800000;
    piVar4[0x20] = 0;
    piVar4[0x21] = 0x3f800000;
    piVar4[4] = 0;
    piVar4[5] = 0;
    piVar4[10] = 0x3f800000;
    piVar4[0xb] = 0;
    piVar4[0x10] = 0x3f800000;
    piVar4[0x11] = 0x3f800000;
    piVar4[0x16] = 0x3f800000;
    piVar4[0x17] = 0x3f800000;
    piVar4[0x1c] = 0;
    piVar4[0x1d] = 0x3f800000;
    piVar4[0x22] = 0;
    piVar4[0x23] = 0;
    (**(code **)(*(int *)param_1[6] + 0x10))(1);
  }
  return 1;
}


