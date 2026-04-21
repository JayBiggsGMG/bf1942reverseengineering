// Function: FUN_004b9500
// Address: 004b9500


uint __thiscall FUN_004b9500(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  uint extraout_EAX;
  int iVar8;
  uint extraout_EAX_00;
  uint uVar9;
  uint extraout_EAX_01;
  char *pcVar10;
  int *piVar11;
  undefined4 *local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  puVar6 = *(undefined4 **)(param_2 + 4);
  if (puVar6 == (undefined4 *)0x0) {
    local_fc = (undefined4 *)0x0;
  }
  else {
    local_fc = (undefined4 *)*puVar6;
  }
  if (local_fc != puVar6) {
    do {
      piVar3 = (int *)local_fc[2];
      if (piVar3[3] == 0) {
        if (*(int *)(param_1 + 0x90) != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_dc,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_f8,"");
          iVar8 = FUN_005821a0(4,abStack_f8,0,abStack_dc);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                          "currentdownload item already active");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
          return extraout_EAX_00 & 0xffffff00;
        }
        piVar4 = (int *)FUN_0045baf0(0x8c);
        *(int **)(param_1 + 0x90) = piVar4;
        uVar9 = 0;
        if (piVar4 == (int *)0x0) goto LAB_004b98bd;
        *piVar4 = piVar3[4];
        uVar5 = FUN_0045baf0(piVar3[5]);
        *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x84) = uVar5;
        *(int *)(*(int *)(param_1 + 0x90) + 0x88) = piVar3[5];
        piVar4 = *(int **)(param_1 + 0x90);
        *(undefined4 *)(param_1 + 0x94) = 0;
        if (piVar4[0x21] == 0) {
          uVar9 = FUN_0045bb60(*(undefined4 *)(param_1 + 0x90));
          *(undefined4 *)(param_1 + 0x90) = 0;
          return uVar9 & 0xffffff00;
        }
        if (*piVar4 == 3) {
          *(undefined1 *)(piVar4 + 1) = 0;
        }
        else {
          strncpy((char *)(piVar4 + 1),(char *)(piVar3 + 6),(uint)*(byte *)(piVar3 + 0x26));
          *(undefined1 *)(*(byte *)(piVar3 + 0x26) + 4 + *(int *)(param_1 + 0x90)) = 0;
        }
      }
      else {
        bVar1 = *(byte *)(piVar3 + 0x26);
        piVar4 = piVar3 + 6;
        piVar11 = (int *)(*(int *)(*(int *)(param_1 + 0x90) + 0x84) + *(int *)(param_1 + 0x94));
        for (uVar9 = (uint)(bVar1 >> 2); uVar9 != 0; uVar9 = uVar9 - 1) {
          *piVar11 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar11 = piVar11 + 1;
        }
        for (uVar9 = bVar1 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(char *)piVar11 = (char)*piVar4;
          piVar4 = (int *)((int)piVar4 + 1);
          piVar11 = (int *)((int)piVar11 + 1);
        }
        uVar9 = *(int *)(param_1 + 0x94) + (uint)*(byte *)(piVar3 + 0x26);
        *(uint *)(param_1 + 0x94) = uVar9;
        if (*(uint *)(*(int *)(param_1 + 0x90) + 0x88) <= uVar9) {
          *(undefined4 *)(param_1 + 0x94) = 0;
          puVar6 = (undefined4 *)FUN_004a6290();
          if (puVar6 == (undefined4 *)0x0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_f8,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_dc,"");
            iVar8 = FUN_005821a0(4,abStack_dc,0,abStack_f8);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                            "Failed to create event");
            FUN_00582270();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_dc);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_f8);
            return extraout_EAX_01 & 0xffffff00;
          }
          puVar6[2] = 0;
          *puVar6 = &PTR_LAB_008dc48c;
          iVar8 = **(int **)(param_1 + 0x90);
          puVar6[3] = iVar8;
          *(undefined1 *)(puVar6 + 5) = *(undefined1 *)(*(int *)(param_1 + 0x90) + 0x88);
          if (iVar8 == 3) {
            puVar6[4] = *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x84);
            *(undefined1 *)(puVar6 + 5) = *(undefined1 *)(*(int *)(param_1 + 0x90) + 0x88);
          }
          else {
            puVar6[4] = 0;
            *(undefined1 *)(puVar6 + 5) = 0;
            pcVar7 = (char *)(*(int *)(param_1 + 0x90) + 4);
            pcVar10 = (char *)((int)puVar6 + 0x15);
            do {
              cVar2 = *pcVar7;
              pcVar7 = pcVar7 + 1;
              *pcVar10 = cVar2;
              pcVar10 = pcVar10 + 1;
            } while (cVar2 != '\0');
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_f8,(char *)(*(int *)(param_1 + 0x90) + 4));
            piVar4 = (int *)(**(code **)(*DAT_009a2380 + 0xc))(abStack_f8,0,2,0);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffef8);
            uVar9 = extraout_EAX;
            if (piVar4 == (int *)0x0) {
LAB_004b98bd:
              return uVar9 & 0xffffff00;
            }
            iVar8 = (**(code **)(*piVar4 + 0x10))
                              (*(undefined4 *)(*(int *)(param_1 + 0x90) + 0x84),
                               *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x88));
            if (iVar8 != *(int *)(*(int *)(param_1 + 0x90) + 0x88)) {
              uVar9 = FUN_0045bb60(piVar4);
              goto LAB_004b98bd;
            }
            FUN_0045bb60(piVar4);
          }
          if (puVar6[2] != 0) {
            puVar6[2] = 0;
          }
          if (*(int *)(param_1 + 0x68) == 0) {
            *(undefined4 **)(param_1 + 0x68) = puVar6;
          }
          else {
            *(undefined4 **)(*(int *)(param_1 + 0x6c) + 8) = puVar6;
          }
          *(undefined4 **)(param_1 + 0x6c) = puVar6;
          *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
          FUN_0045bb60(*(undefined4 *)(param_1 + 0x90));
          *(undefined4 *)(param_1 + 0x90) = 0;
        }
      }
      (**(code **)(*piVar3 + 4))(1);
      puVar6 = (undefined4 *)*local_fc;
      local_fc = puVar6;
    } while (puVar6 != *(undefined4 **)(param_2 + 4));
  }
  return CONCAT31((int3)((uint)puVar6 >> 8),1);
}


