/*
 * Program: BF1942_r.exe
 * Function: FUN_0082c79c
 * Entry: 0082c79c
 * Naming: address-based
 */


undefined4 FUN_0082c79c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar10;
  char *pcVar11;
  char *pcVar12;
  float fVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;
  char local_5;
  
  iVar1 = param_1;
  local_10 = 0;
  if (*(int *)(in_ECX + 0xdc + param_1 * 4) < *(int *)(in_ECX + 0xd4 + param_1 * 4)) {
    uVar3 = 0;
  }
  else {
    local_14 = (int *)(in_ECX + (param_1 * 3 + 0xf) * 4);
    local_c = *(int *)*local_14;
    local_18 = 1000000000;
    param_1._3_1_ = '\x01';
    if ((int *)local_c != (int *)*local_14) {
      do {
        iVar7 = local_c;
        piVar2 = (int *)(**(code **)(*DAT_00d34a3c + 0x18))(*(undefined4 *)(local_c + 0xc));
        if (piVar2 == (int *)0x0) {
          local_c = FUN_0061918c(local_20,iVar7);
          local_c = *(int *)local_c;
        }
        else {
          uVar3 = (**(code **)(*piVar2 + 0xcc))();
          iVar4 = FUN_007f13a4(uVar3);
          if ((iVar4 != 0) && ((*(uint *)(iVar4 + 0x10) >> 3 & 1) != 0)) {
            if (iVar4 == -0x24) {
              local_1c = 0;
            }
            else {
              local_1c = *(int *)(iVar4 + 0x30);
            }
            local_5 = FUN_008314ac(*(undefined4 *)(iVar7 + 0xc),iVar1);
            if (((local_5 == '\0') || (param_1._3_1_ != '\0')) &&
               ((*(float *)(*(int *)(local_1c + 0xc) +
                           (uint)(*(char *)(iVar1 + 0xe7 + in_ECX) == '\0') * 4) < (float)local_18
                || ((local_5 == '\0' && (param_1._3_1_ != '\0')))))) {
              local_18 = FUN_00921ea8();
              param_1._3_1_ = local_5;
              local_10 = iVar7;
            }
          }
          FUN_006183d8();
        }
      } while (local_c != *local_14);
    }
    if (local_10 != *local_14) {
      piVar2 = (int *)(in_ECX + 0xdc + iVar1 * 4);
      iVar7 = *piVar2 - local_18;
      if (1.1 <= (float)(iVar7 / *(int *)(in_ECX + 0xd4 + iVar1 * 4))) {
        *piVar2 = iVar7;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"AIStrategicEntity\\AIStrategicArea.cpp");
        piVar2 = DAT_00d35240;
        piVar5 = (int *)(local_10 + 0xc);
        local_14 = (int *)FUN_006018db(0,local_3c,0x4cf,local_58);
        fVar8 = (float10)(**(code **)(*piVar2 + 4))();
        fVar13 = (float)fVar8;
        pcVar12 = " @ ";
        iVar7 = *piVar5;
        pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (in_ECX + 0x140);
        pcVar11 = " dropped Bot : ";
        pcVar9 = " ";
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           ((basic_ostream<char,struct_std::char_traits<char>_> *)
                            ((int)local_14 + 0x40),*(int *)(in_ECX + 0xec));
        pbVar6 = std::operator<<(pbVar6,pcVar9);
        pbVar6 = std::operator<<(pbVar6,pbVar10);
        pbVar6 = std::operator<<(pbVar6,pcVar11);
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar7);
        pbVar6 = std::operator<<(pbVar6,pcVar12);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar13);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        piVar2 = (int *)(**(code **)(*DAT_00d23874 + 0x2c))(iVar1);
        (**(code **)(*piVar2 + 0x48))(*(undefined4 *)(in_ECX + 0xec),&local_10,iVar1);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


