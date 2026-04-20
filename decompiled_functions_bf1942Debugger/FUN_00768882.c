/*
 * Program: BF1942_r.exe
 * Function: FUN_00768882
 * Entry: 00768882
 * Naming: address-based
 */


undefined4 FUN_00768882(undefined4 *param_1,undefined4 param_2,int param_3,int *param_4,int param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  if (param_1 != (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"lockArea==0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\RendPCDX8\\PCDX8TextureDepth2D.cpp");
    FUN_006018db(3,local_28,0x78,local_44);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  if (*(char *)(in_ECX + 0x50) == '\0') {
    return 0;
  }
  if (*(int *)(in_ECX + 0x54) == 0) {
LAB_00768927:
    bVar3 = true;
    *(undefined4 *)(in_ECX + 0x28) = param_2;
    uVar5 = FUN_0073b9cb(*(undefined4 *)(in_ECX + 0x24));
    *(undefined4 *)(in_ECX + 0x2c) = uVar5;
    cVar4 = FUN_0073bb4b(*(undefined4 *)(in_ECX + 0x28),uVar5);
    if (cVar4 == '\0') {
      FUN_0073aa9d();
      FUN_0073ba85(*(undefined4 *)(in_ECX + 0x2c));
      if ((*(byte *)(in_ECX + 0x34) & 2) == 0) goto LAB_007689db;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"Engine\\RendPCDX8\\PCDX8TextureDepth2D.cpp");
      iVar6 = FUN_006018db(2,local_44,0xa8,local_28);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                      "Dynamic texture could not be locked, format conversion not supported.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    else {
      bVar3 = false;
LAB_007689db:
      local_c = 0;
      local_8 = 0;
      cVar4 = (**(code **)(*(int *)(in_ECX + 0x10) + 0x28))(param_1,&local_c);
      if (cVar4 != '\0') {
        if (bVar3) {
          param_3 = param_3 * 0x24;
          *(int *)(param_3 + *(int *)(in_ECX + 0x54)) = local_c;
          *(int *)(param_3 + 4 + *(int *)(in_ECX + 0x54)) = local_8;
          if (param_5 == 1) {
            iVar6 = FUN_006ca241();
            uVar5 = thunk_FUN_00494ed3((uint)(*(int *)(in_ECX + 0x3c) * iVar6 *
                                             *(int *)(in_ECX + 0x38)) >> 3);
            *(undefined4 *)(param_3 + 8 + *(int *)(in_ECX + 0x54)) = uVar5;
            uVar7 = *(int *)(in_ECX + 0x38) * iVar6;
          }
          else {
            uVar5 = thunk_FUN_00494ed3((uint)(*(int *)(in_ECX + 0x3c) * *(int *)(in_ECX + 0x44) *
                                             *(int *)(in_ECX + 0x38)) >> 3);
            *(undefined4 *)(param_3 + 8 + *(int *)(in_ECX + 0x54)) = uVar5;
            uVar7 = *(int *)(in_ECX + 0x44) * *(int *)(in_ECX + 0x38);
          }
          *(uint *)(param_3 + 0xc + *(int *)(in_ECX + 0x54)) = uVar7 >> 3;
          if (param_1 == (undefined4 *)0x0) {
            *(undefined4 *)(param_3 + 0x10 + *(int *)(in_ECX + 0x54)) = 0;
            *(undefined4 *)(param_3 + 0x14 + *(int *)(in_ECX + 0x54)) = 0;
            *(undefined4 *)(param_3 + 0x1c + *(int *)(in_ECX + 0x54)) =
                 *(undefined4 *)(in_ECX + 0x3c);
            *(undefined4 *)(param_3 + 0x18 + *(int *)(in_ECX + 0x54)) =
                 *(undefined4 *)(in_ECX + 0x38);
          }
          else {
            puVar2 = (undefined4 *)(param_3 + 0x10 + *(int *)(in_ECX + 0x54));
            *puVar2 = *param_1;
            puVar2[1] = param_1[1];
            puVar2[2] = param_1[2];
            puVar2[3] = param_1[3];
          }
          iVar6 = *(int *)(in_ECX + 0x54);
          *param_4 = *(int *)(param_3 + 8 + iVar6);
          param_4[1] = *(int *)(param_3 + 0xc + iVar6);
        }
        else {
          param_4[1] = local_8;
          *param_4 = local_c;
          *(int *)(param_3 * 0x24 + *(int *)(in_ECX + 0x54)) = local_c;
          *(int *)(param_3 * 0x24 + 4 + *(int *)(in_ECX + 0x54)) = local_8;
        }
        goto LAB_00768aeb;
      }
    }
    uVar5 = 0;
  }
  else {
    piVar1 = (int *)(param_3 * 0x24 + 8 + *(int *)(in_ECX + 0x54));
    if (*piVar1 == 0) goto LAB_00768927;
    *param_4 = *piVar1;
    param_4[1] = piVar1[1];
    piVar1 = (int *)(param_3 * 0x24 + 0x20 + *(int *)(in_ECX + 0x54));
    *piVar1 = *piVar1 + 1;
LAB_00768aeb:
    uVar5 = 1;
  }
  return uVar5;
}


