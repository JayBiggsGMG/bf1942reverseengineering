/*
 * Program: BF1942_r.exe
 * Function: FUN_0072961e
 * Entry: 0072961e
 * Naming: address-based
 */


undefined4 FUN_0072961e(void)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined1 *in_ECX;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  float local_c;
  int *local_8;
  
  if (DAT_00d053fc == '\0') {
    in_ECX[0x5d] = 0;
    DAT_00d053fc = '\x01';
    uVar2 = (**(code **)(*DAT_00c549c8 + 0x58))();
    local_c = (float)CONCAT31(local_c._1_3_,uVar2);
    (**(code **)(*DAT_00c549c8 + 0x54))(0);
    local_8 = (int *)(**(code **)(*DAT_00c549c8 + 0x68))();
    (**(code **)(*DAT_00c549c8 + 100))(4);
    uVar5 = (**(code **)(*DAT_00c549c8 + 0x10))(in_ECX + 8);
    FUN_005ee041(uVar5);
    (**(code **)(*DAT_00c549c8 + 100))(local_8);
    (**(code **)(*DAT_00c549c8 + 0x54))(local_c);
    piVar7 = *(int **)(in_ECX + 0x24);
    if (piVar7 == (int *)0x0) {
      DAT_00d053fc = '\0';
      uVar5 = 0;
    }
    else {
      local_8 = (int *)(**(code **)(*piVar7 + 8))(0x7a125);
      if (local_8 == (int *)0x0) {
        *(undefined4 *)(in_ECX + 0x54) = 0;
        *(undefined4 *)(in_ECX + 0x58) = 0;
        in_ECX[0x5c] = 0;
      }
      else {
        uVar5 = (**(code **)(*local_8 + 0x30))();
        *(undefined4 *)(in_ECX + 0x54) = uVar5;
        uVar5 = (**(code **)(*local_8 + 0x34))();
        *(undefined4 *)(in_ECX + 0x58) = uVar5;
        uVar6 = (**(code **)(*local_8 + 0x14))();
        in_ECX[0x5c] = (byte)(uVar6 >> 5) & 1;
      }
      piVar7 = (int *)(**(code **)(*DAT_00c549c8 + 0x18))(in_ECX + 8);
      if (piVar7 == (int *)0x0) {
        *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x54);
        uVar5 = *(undefined4 *)(in_ECX + 0x58);
      }
      else {
        uVar5 = (**(code **)(*piVar7 + 0x18))();
        *(undefined4 *)(in_ECX + 0x4c) = uVar5;
        uVar5 = (**(code **)(*piVar7 + 0x1c))();
      }
      *(undefined4 *)(in_ECX + 0x50) = uVar5;
      local_8 = (int *)(float)*(int *)(in_ECX + 0x50);
      if (in_ECX[0x5c] == '\0') {
        *(float *)(in_ECX + 0x44) = (float)*(int *)(in_ECX + 0x4c) / (float)*(int *)(in_ECX + 0x54);
        *(float *)(in_ECX + 0x48) = (float)local_8 / (float)*(int *)(in_ECX + 0x58);
      }
      else {
        *(float *)(in_ECX + 0x44) = (float)*(int *)(in_ECX + 0x4c);
        *(int **)(in_ECX + 0x48) = local_8;
      }
      piVar8 = (int *)(**(code **)(**(int **)(in_ECX + 0x24) + 8))(0x7a137);
      if (piVar8 == (int *)0x0) {
        *in_ECX = 0;
      }
      else {
        iVar3 = (**(code **)(*piVar8 + 0x40))();
        local_c = (float)iVar3;
        local_8 = (int *)(**(code **)(*piVar8 + 0x30))();
        fVar1 = (float)(int)local_8;
        if ((int)local_8 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        *(float *)(in_ECX + 0x44) = local_c / fVar1;
        iVar3 = (**(code **)(*piVar8 + 0x44))();
        local_c = (float)iVar3;
        local_8 = (int *)(**(code **)(*piVar8 + 0x34))();
        fVar1 = (float)(int)local_8;
        if ((int)local_8 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        *in_ECX = 1;
        *(float *)(in_ECX + 0x48) = local_c / fVar1;
      }
      DAT_00d053fc = '\0';
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
      uVar5 = 1;
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\GameMenu\\Texture.cpp");
    iVar3 = FUN_006018db(0,local_28,0x2b4,local_44);
    pcVar9 = " called again error, this is a nasty bug the we need to sort out...";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(in_ECX + 8));
    std::operator<<(pbVar4,pcVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    DAT_00d053fc = '\0';
    uVar5 = 0;
  }
  return uVar5;
}


