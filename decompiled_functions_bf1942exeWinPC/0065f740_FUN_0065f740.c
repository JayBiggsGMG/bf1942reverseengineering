// Function: FUN_0065f740
// Address: 0065f740


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0065f740(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar13;
  undefined4 auStack_5c [5];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
  pbVar13 = local_38;
  (**(code **)(*DAT_009a99d4 + 0x14))(pbVar13,0,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  puVar10 = (undefined4 *)(param_1 + 8);
  iVar12 = 2;
  puVar11 = puVar10;
  do {
    uVar6 = (**(code **)(*DAT_009a99d4 + 0x1c))(1,0x41,0x30);
    *puVar11 = uVar6;
    puVar11 = puVar11 + 1;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  (**(code **)(*DAT_009a99d4 + 0x18))();
  auStack_5c[3] = 0xffff8000;
  auStack_5c[4] = 0xff80ff00;
  iVar12 = 0;
  do {
    (**(code **)(*(int *)*puVar10 + 0xc))(&stack0xffffff60,0,0x300);
    iVar7 = 0;
    uVar8 = 0;
    bVar1 = false;
    do {
      fVar2 = _DAT_008c41e8;
      if (bVar1) {
        fVar2 = _DAT_008c53c8;
      }
      fVar3 = _DAT_008c41e8;
      if ((uVar8 & 2) != 0) {
        fVar3 = _DAT_008c53c8;
      }
      fVar5 = _DAT_008c41e8;
      if ((uVar8 & 4) != 0) {
        fVar5 = _DAT_008c53c8;
      }
      pbVar9 = pbVar13 + iVar7;
      *(float *)pbVar9 = fVar2;
      *(float *)(pbVar9 + 4) = fVar3;
      *(float *)(pbVar9 + 8) = fVar5;
      pbVar9 = pbVar13 + iVar7 + 0x10;
      *(float *)pbVar9 = fVar2 * _DAT_008d6290;
      *(float *)(pbVar9 + 4) = fVar3;
      *(float *)(pbVar9 + 8) = fVar5;
      pbVar9 = pbVar13 + iVar7 + 0x20;
      *(float *)pbVar9 = fVar2;
      *(float *)(pbVar9 + 4) = fVar3;
      *(float *)(pbVar9 + 8) = fVar5;
      fVar4 = fVar3 * _DAT_008d6290;
      pbVar9 = pbVar13 + iVar7 + 0x30;
      *(float *)pbVar9 = fVar2;
      *(float *)(pbVar9 + 4) = fVar4;
      *(float *)(pbVar9 + 8) = fVar5;
      pbVar9 = pbVar13 + iVar7 + 0x40;
      *(float *)pbVar9 = fVar2;
      *(float *)(pbVar9 + 4) = fVar3;
      *(float *)(pbVar9 + 8) = fVar5;
      fVar5 = fVar5 * _DAT_008d6290;
      pbVar9 = pbVar13 + iVar7 + 0x50;
      *(float *)pbVar9 = fVar2;
      *(float *)(pbVar9 + 4) = fVar3;
      iVar7 = iVar7 + 0x60;
      uVar8 = uVar8 + 1;
      bVar1 = (bool)(bVar1 ^ 1);
      *(float *)(pbVar9 + 8) = fVar5;
    } while (iVar7 < 0x300);
    uVar6 = auStack_5c[iVar12];
    iVar7 = 0;
    do {
      *(undefined4 *)(pbVar13 + iVar7 + 0xc) = uVar6;
      iVar7 = iVar7 + 0x10;
    } while (iVar7 < 0x300);
    (**(code **)(*(int *)*puVar10 + 0x10))(1);
    iVar12 = iVar12 + 1;
    puVar10 = puVar10 + 1;
  } while (iVar12 < 2);
  return;
}


