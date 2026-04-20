/*
 * Program: BF1942_r.exe
 * Function: FUN_0083e352
 * Entry: 0083e352
 * Naming: address-based
 */


void FUN_0083e352(double *param_1)

{
  float fVar1;
  undefined4 uVar2;
  double dVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int in_ECX;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  float local_28;
  undefined4 *local_24;
  float local_20;
  undefined4 *local_1c;
  float local_18;
  undefined4 *local_14;
  uint local_10;
  int *local_c;
  uint local_8;
  
  fVar12 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
  dVar3 = *param_1;
  if (*(int *)(in_ECX + 0x10c) != *(int *)(in_ECX + 0x100)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"m_hearingMemCheckQueue.size() == m_hearingMemHelperMap.size()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"AIBot\\BotMain.cpp");
    FUN_006018db(3,local_60,0x823,local_44);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  iVar8 = FUN_007f13a4(*(undefined4 *)(in_ECX + 0xa4));
  if (iVar8 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"equipment");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIBot\\BotMain.cpp");
    FUN_006018db(3,local_44,0x826,local_60);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  }
  uVar4 = *(uint *)(in_ECX + 0x10c);
  local_10 = uVar4;
  fVar13 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  fVar1 = *(float *)(in_ECX + 0x154);
  local_8 = 0;
  if (uVar4 != 0) {
    do {
      fVar14 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
      if ((float10)(double)(fVar12 + (float10)dVar3) <= fVar14) break;
      iVar8 = 0;
      if (*(int **)(in_ECX + 0x108) != (int *)0x0) {
        iVar8 = **(int **)(in_ECX + 0x108);
      }
      puVar5 = *(undefined4 **)(iVar8 + 0xc);
      FUN_0083a3dd();
      piVar9 = (int *)FUN_007f13a4(*puVar5);
      local_c = piVar9;
      if (piVar9 == (int *)0x0) {
LAB_0083e55c:
        FUN_0083d070(puVar5);
        FUN_00832e4e(puVar5,0x18);
      }
      else {
        if ((fVar13 - (float10)fVar1 < (float10)3.0) ||
           (cVar7 = FUN_0083b85b(*puVar5,piVar9), cVar7 == '\0')) {
          if (*(char *)(puVar5 + 4) == '\0') {
            fVar14 = (float10)(**(code **)(*DAT_00d35240 + 4))();
            if ((float10)30.0 < fVar14 - (float10)(float)puVar5[5]) goto LAB_0083e55c;
            fVar14 = (float10)(**(code **)(*DAT_00d35240 + 4))();
            local_18 = (float)fVar14;
            pfVar11 = &local_18;
            local_14 = puVar5;
          }
          else {
            *(undefined1 *)(puVar5 + 4) = 0;
            fVar14 = (float10)(**(code **)(*DAT_00d35240 + 4))();
            puVar5[5] = (float)fVar14;
            fVar14 = (float10)(**(code **)(*DAT_00d35240 + 4))();
            local_20 = (float)fVar14;
            pfVar11 = &local_20;
            local_1c = puVar5;
          }
        }
        else {
          *(undefined1 *)(puVar5 + 4) = 1;
          fVar14 = (float10)(**(code **)(*DAT_00d35240 + 4))();
          puVar5[5] = (float)fVar14;
          puVar10 = (undefined4 *)(**(code **)(*(int *)piVar9[8] + 0x18))();
          uVar2 = puVar10[2];
          uVar6 = *puVar10;
          puVar5[2] = puVar10[1];
          puVar5[1] = uVar6;
          puVar5[3] = uVar2;
          iVar8 = *piVar9;
          fVar14 = (float10)(**(code **)(*DAT_00d35240 + 4))(0x3f000000);
          (**(code **)(iVar8 + 8))((float)fVar14);
          fVar14 = (float10)(**(code **)(*DAT_00d35240 + 4))();
          local_28 = (float)fVar14;
          pfVar11 = &local_28;
          local_24 = puVar5;
        }
        FUN_0083a696(*(undefined4 *)(in_ECX + 0x108),pfVar11);
      }
      local_8 = local_8 + 1;
    } while (local_8 < local_10);
  }
  if (*(int *)(in_ECX + 0x10c) != *(int *)(in_ECX + 0x100)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"m_hearingMemCheckQueue.size() == m_hearingMemHelperMap.size()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIBot\\BotMain.cpp");
    FUN_006018db(3,local_44,0x866,local_60);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  }
  FUN_0083d0da();
  piVar9 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x108) != (undefined4 *)0x0) {
    piVar9 = (int *)**(undefined4 **)(in_ECX + 0x108);
  }
  if (piVar9 != *(int **)(in_ECX + 0x108)) {
    do {
      FUN_0083a906(*(undefined4 *)(in_ECX + 0x118),piVar9 + 3);
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)*(int *)(in_ECX + 0x108));
  }
  return;
}


