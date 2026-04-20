/*
 * Program: BF1942_r.exe
 * Function: FUN_004d67ab
 * Entry: 004d67ab
 * Naming: address-based
 */


void FUN_004d67ab(int param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  float local_1c;
  undefined4 local_18;
  float local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar3 = param_1;
  uVar5 = FUN_00603842();
  iVar7 = *(int *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x30) = uVar5;
  local_c = 0;
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    *(undefined1 *)(in_ECX + 0x1d) = 0;
    param_3 = '\x01';
  }
  if (param_3 != '\0') {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  local_8 = iVar7;
  if (*(int *)(in_ECX + 0x24) == 0) {
    _param_3 = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 1;
  }
  else {
    if (*(int *)(in_ECX + 0x24) == 0x10) {
      *(uint *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1U & 0xf;
      *(undefined4 *)(in_ECX + 0x24) = 0xf;
    }
    uVar1 = *(uint *)(in_ECX + 0x28);
    _param_3 = uVar1 + 1 & 0xf;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    *(uint *)(in_ECX + 0x28) = _param_3;
    if (uVar1 != _param_3) {
      memcpy((void *)(_param_3 * 0x100 + *(int *)(in_ECX + 0xc0)),
             (void *)(uVar1 * 0x100 + *(int *)(in_ECX + 0xc0)),0x100);
    }
  }
  FUN_006034c9(&local_c,iVar7);
  param_1 = 0;
  if (0 < iVar7) {
    do {
      if ((local_c & 1 << ((byte)param_1 & 0x1f)) != 0) {
        iVar7 = (_param_3 * 0x20 + param_1) * 8;
        uVar5 = FUN_00603914(4);
        *(undefined4 *)(iVar7 + *(int *)(in_ECX + 0xc0)) = uVar5;
        uVar4 = FUN_00603ada();
        *(undefined1 *)(iVar7 + 4 + *(int *)(in_ECX + 0xc0)) = uVar4;
        uVar4 = FUN_00603914(8);
        *(undefined1 *)(iVar7 + 5 + *(int *)(in_ECX + 0xc0)) = uVar4;
        uVar4 = FUN_00603914(8);
        *(undefined1 *)(iVar7 + 6 + *(int *)(in_ECX + 0xc0)) = uVar4;
      }
      param_1 = param_1 + 1;
    } while (param_1 < local_8);
  }
  if (*(char *)(iVar3 + 0x20) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"BFSpawnSystem\\BFSpawnPointManager.cpp");
    iVar7 = FUN_006018db(2,local_54,0x285,local_38);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_70,"read error");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(undefined1 *)(iVar3 + 0x20) = 0;
  }
  iVar7 = FUN_00603842();
  DAT_00c254fc = DAT_00c254fc + (iVar7 - *(int *)(in_ECX + 0x30));
  if (local_c != 0) {
    local_8 = **(int **)(in_ECX + 0x54);
    param_1 = 0;
    if ((int *)local_8 != *(int **)(in_ECX + 0x54)) {
      do {
        puVar2 = *(undefined4 **)(local_8 + 0x10);
        if ((local_c & 1 << ((byte)param_1 & 0x1f)) != 0) {
          if (*(char *)((int)puVar2 + 0x2d) == '\x01') {
            *puVar2 = *(undefined4 *)(*(int *)(in_ECX + 0xc0) + (_param_3 * 0x20 + param_1) * 8);
          }
          iVar7 = (_param_3 * 0x20 + param_1) * 8;
          *(undefined1 *)(puVar2 + 0xb) = *(undefined1 *)(iVar7 + 4 + *(int *)(in_ECX + 0xc0));
          fVar8 = (float10)(**(code **)(*DAT_00c54448 + 0xc))();
          local_10 = (uint)*(byte *)(iVar7 + 5 + *(int *)(in_ECX + 0xc0));
          local_1c = (float)((float10)local_10 * (float10)0.003921569 * fVar8);
          local_18 = 0;
          fVar8 = (float10)(**(code **)(*DAT_00c54448 + 0x10))();
          local_10 = (uint)*(byte *)(iVar7 + 6 + *(int *)(in_ECX + 0xc0));
          local_14 = (float)((float10)local_10 * (float10)0.003921569 * fVar8);
          puVar2[1] = local_1c;
          puVar2[2] = local_18;
          puVar2[3] = local_14;
        }
        param_1 = param_1 + 1;
        FUN_004d4f50();
      } while (local_8 != *(int *)(in_ECX + 0x54));
    }
  }
  return;
}


