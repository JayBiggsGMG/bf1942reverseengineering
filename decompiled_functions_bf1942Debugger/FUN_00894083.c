/*
 * Program: BF1942_r.exe
 * Function: FUN_00894083
 * Entry: 00894083
 * Naming: address-based
 */


void FUN_00894083(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int in_ECX;
  undefined4 *puVar7;
  float10 fVar8;
  char *pcVar9;
  char *pcVar10;
  float fVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  if (*(int *)(in_ECX + 0x138) != *param_1) {
    *(int *)(in_ECX + 0x138) = *param_1;
    uVar2 = FUN_00822c38();
    FUN_0087bd91(uVar2);
    FUN_007ff5c1();
    iVar3 = FUN_007ff5c7();
    local_8 = 0;
    for (puVar7 = *(undefined4 **)(iVar3 + 4); puVar7 != *(undefined4 **)(iVar3 + 8);
        puVar7 = puVar7 + 1) {
      FUN_00830e21(*(undefined4 *)(in_ECX + 0x214));
      local_c = FUN_00830e63(*(undefined4 *)(in_ECX + 0x214));
      local_8 = **(int **)(local_c + 4);
      while (local_8 != *(int *)(local_c + 4)) {
        FUN_00892f4e(*puVar7,1,&local_8,in_ECX);
      }
      local_c = FUN_00830e71(*(undefined4 *)(in_ECX + 0x214));
      local_8 = **(int **)(local_c + 4);
      while (local_8 != *(int *)(local_c + 4)) {
        FUN_00892f4e(*puVar7,0,&local_8,in_ECX);
      }
    }
    iVar3 = *(int *)(in_ECX + 0x138);
    fVar8 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    *(float *)(iVar3 + 8) = (float)fVar8;
    *(undefined4 *)(iVar3 + 0xc) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategic\\SAI.cpp");
    piVar1 = DAT_00d35240;
    iVar4 = FUN_006018db(0,local_28,0x4a1,local_44);
    fVar8 = (float10)(**(code **)(*piVar1 + 4))();
    fVar11 = (float)fVar8;
    pcVar10 = " at ";
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0082316a();
    pcVar9 = " New: ";
    iVar3 = *(int *)(in_ECX + 0x214);
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "STRATEGY CHANGED! Side: ");
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar3);
    pbVar6 = std::operator<<(pbVar6,pcVar9);
    pbVar6 = std::operator<<(pbVar6,pbVar5);
    pbVar6 = std::operator<<(pbVar6,pcVar10);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar11);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  return;
}


