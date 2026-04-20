/*
 * Program: BF1942_r.exe
 * Function: FUN_0076d267
 * Entry: 0076d267
 * Naming: address-based
 */


void FUN_0076d267(int *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  ushort *puVar8;
  int *piVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  char *local_14;
  char *local_10;
  uint local_c;
  int *local_8;
  
  if (param_1 != (int *)0x0) {
    local_8 = (int *)0x0;
    FUN_006d3177(0x7c83d);
    puVar1 = (uint *)(in_ECX + 0x20);
    piVar9 = (int *)(in_ECX + 0x1c);
    (**(code **)(*local_8 + 0x3c))(*piVar9,*puVar1,1,1);
    local_10 = (char *)0x0;
    cVar3 = (**(code **)(*DAT_00c54448 + 0x18))();
    if (cVar3 != '\0') {
      local_14 = (char *)0x0;
      local_10 = (char *)0x0;
      do {
        cVar3 = (**(code **)(*local_8 + 0x28))(0,1,0,&local_14,0);
      } while (cVar3 == '\0');
      local_10 = local_14;
    }
    (**(code **)(*param_1 + 0x10))(piVar9,4);
    if (*piVar9 != 0) {
      (**(code **)(*param_1 + 0x10))(puVar1,4);
      (**(code **)(*param_1 + 0x10))(*(undefined4 *)(in_ECX + 0x24),*puVar1 << 2);
      local_c = 0;
      if (*puVar1 != 0) {
        do {
          for (puVar8 = (ushort *)(*(int *)(in_ECX + 0x18) + local_c * 8); puVar8 != (ushort *)0x0;
              puVar8 = *(ushort **)(puVar8 + 2)) {
            cVar3 = (**(code **)(*DAT_00c54448 + 0x18))();
            if (cVar3 != '\0') {
              uVar4 = (uint)*puVar8;
              uVar7 = 0;
              if ((*puVar8 & 0x1fff) != 0) {
                do {
                  *local_10 = -((byte)(uVar4 >> 0xd) & 1);
                  pcVar5 = local_10 + 3;
                  local_10[1] = -((byte)(*puVar8 >> 0xd) & 1);
                  local_10[2] = -((byte)(*puVar8 >> 0xd) & 1);
                  uVar4 = (uint)*puVar8;
                  uVar7 = uVar7 + 1;
                  local_10 = pcVar5;
                } while (uVar7 < (uVar4 & 0x1fff));
              }
            }
            FUN_0076d1cb(param_1);
          }
          local_c = local_c + 1;
        } while (local_c < *puVar1);
      }
      cVar3 = (**(code **)(*DAT_00c54448 + 0x18))();
      piVar9 = local_8;
      if (cVar3 != '\0') {
        (**(code **)(*local_8 + 0x2c))(0);
        iVar2 = *DAT_00c549c8;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,".tga");
        uVar6 = std::operator+(local_30,param_2);
        (**(code **)(iVar2 + 0x14))(uVar6,piVar9);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      }
      FUN_00753a8f();
      if (local_8 == (int *)0x0) {
        return;
      }
    }
    (**(code **)(*local_8 + 4))();
  }
  return;
}


