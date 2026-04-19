// Function: FUN_004c2ad0
// Address: 004c2ad0


undefined4 __fastcall FUN_004c2ad0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  char cVar8;
  char *pcVar9;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_80 [128];
  
  local_a4 = 100000.0;
  local_a0 = 100000.0;
  local_9c = 100000.0;
  local_98 = -100000.0;
  local_94 = -100000.0;
  local_90 = -100000.0;
  iVar4 = (**(code **)(*DAT_0097d764 + 0x28))();
  iVar2 = **(int **)(iVar4 + 4);
  iVar1 = *(int *)(iVar4 + 4);
  while (iVar2 != iVar1) {
    piVar3 = *(int **)(iVar2 + 0x10);
    if ((piVar3[1] & 0x40000U) != 0) {
      uVar5 = (**(code **)(*piVar3 + 0x34))();
      FUN_00440590(uVar5);
      if (fStack_b0 <= local_a4) {
        local_a4 = fStack_b0;
      }
      if (fStack_ac <= local_a0) {
        local_a0 = fStack_ac;
      }
      if (fStack_a8 <= local_9c) {
        local_9c = fStack_a8;
      }
      if (local_98 < fStack_b0) {
        local_98 = fStack_b0;
      }
      if (local_94 < fStack_ac) {
        local_94 = fStack_ac;
      }
      if (local_90 < fStack_a8) {
        local_90 = fStack_a8;
      }
    }
    FUN_00742f70();
    iVar1 = *(int *)(iVar4 + 4);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88,3);
  cVar8 = '/';
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(abStack_80,local_a4);
  std::operator<<(pbVar6,cVar8);
  cVar8 = '/';
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(abStack_80,local_a0);
  std::operator<<(pbVar6,cVar8);
  pcVar9 = " ";
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(abStack_80,local_9c);
  pbVar6 = std::operator<<(pbVar6,pcVar9);
  cVar8 = '/';
  pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,local_98);
  std::operator<<(pbVar7,cVar8);
  cVar8 = '/';
  pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,local_94);
  std::operator<<(pbVar7,cVar8);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,local_90);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (abStack_88);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_88);
  return param_1;
}


