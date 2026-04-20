/*
 * Program: BF1942_r.exe
 * Function: FUN_0091aee8
 * Entry: 0091aee8
 * Naming: address-based
 */


void FUN_0091aee8(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 *puVar5;
  float10 fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  undefined1 local_34 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [12];
  int *local_24;
  int local_20;
  undefined4 local_14;
  float local_10;
  int local_c;
  int local_8;
  
  FUN_0091d615();
  if (*(char *)(in_ECX + 0x29) == '\0') {
    puVar4 = (undefined4 *)0x0;
    if (*(undefined4 **)(in_ECX + 0x88) != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)**(undefined4 **)(in_ECX + 0x88);
    }
    if (puVar4 != *(undefined4 **)(in_ECX + 0x88)) {
      do {
        FUN_006c8a9e(&local_c,puVar4 + 2);
        if (local_c == *(int *)(in_ECX + 0x5c)) {
          puVar5 = (undefined4 *)*puVar4;
          FUN_00919ad8(&local_8,puVar4 + 2);
          if (local_8 == *(int *)(in_ECX + 0x94)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_50,"mapIter != m_timePriorityMap.end()");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_30,"BFSoundEngine\\ToneBuffer.cpp");
            iVar1 = FUN_006018db(3,local_30,0x1d0,local_50);
            pcVar9 = "\nThere is a BIGGUS BUGGUS in the soundengine, must be looked at immediately!"
            ;
            pcVar8 = ">";
            pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0xc);
            pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar1 + 0x40),"\n updatePriorities()<");
            pbVar2 = std::operator<<(pbVar2,pbVar7);
            pbVar2 = std::operator<<(pbVar2,pcVar8);
            std::operator<<(pbVar2,pcVar9);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
          }
          FUN_0091941d(local_34,local_8);
          thunk_FUN_0047b5cb(&local_10,puVar4);
        }
        else {
          puVar5 = (undefined4 *)*puVar4;
        }
        puVar4 = puVar5;
      } while (puVar5 != *(undefined4 **)(in_ECX + 0x88));
    }
    FUN_00919766(0);
    local_8 = **(int **)(in_ECX + 0x5c);
    if ((int *)local_8 != *(int **)(in_ECX + 0x5c)) {
      do {
        iVar1 = local_8;
        puVar4 = (undefined4 *)(local_8 + 0xc);
        FUN_00919ad8(&local_c,puVar4);
        if (local_c == *(int *)(in_ECX + 0x94)) {
          local_14 = *puVar4;
          fVar6 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x30) +
                                                  *(int *)(iVar1 + 0x10) * 4) + 0x6c))();
          local_10 = (float)fVar6;
          FUN_0091ae43(&local_14);
        }
        FUN_006c7dd8();
      } while (local_8 != *(int *)(in_ECX + 0x5c));
    }
    while ((local_24 != (int *)0x0 &&
           (local_10 = (float)(local_20 - (int)local_24 >> 3), local_10 != 0.0))) {
      local_8 = *local_24;
      FUN_0091a899();
      uVar3 = 0;
      if (*(undefined4 **)(in_ECX + 0x88) != (undefined4 *)0x0) {
        uVar3 = **(undefined4 **)(in_ECX + 0x88);
      }
      thunk_FUN_0047e54e(uVar3,&local_8);
      uVar3 = 0;
      if (*(undefined4 **)(in_ECX + 0x88) != (undefined4 *)0x0) {
        uVar3 = **(undefined4 **)(in_ECX + 0x88);
      }
      puVar4 = (undefined4 *)FUN_0091a641(&local_8);
      *puVar4 = uVar3;
    }
    FUN_0091a6e1();
  }
  else {
    local_8 = **(int **)(in_ECX + 0x5c);
    if ((int *)local_8 != *(int **)(in_ECX + 0x5c)) {
      do {
        iVar1 = local_8;
        puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x30) + *(int *)(local_8 + 0x10) * 4);
        fVar6 = (float10)FUN_00919ff8(*puVar4);
        FUN_009185f3(*puVar4,*(undefined4 *)(iVar1 + 0xc),(float)fVar6);
        FUN_006c7dd8();
      } while (local_8 != *(int *)(in_ECX + 0x5c));
    }
  }
  return;
}


