// Function: FUN_00697530
// Address: 00697530


void __thiscall FUN_00697530(int param_1,int *param_2)

{
  ushort *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  int *piVar11;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  char *pcStack_5c;
  undefined4 uStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_30;
  
  if (param_2 != (int *)0x0) {
    uStack_58 = 0;
    pcStack_5c = DAT_00903ab0;
    uStack_60 = DAT_00903b3c;
    uStack_64 = 0x697564;
    piVar4 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))();
    iStack_70 = *(int *)(param_1 + 0x1c);
    uStack_64 = 1;
    uStack_6c = *(undefined4 *)(param_1 + 0x20);
    iStack_68 = 1;
    piVar8 = (int *)(param_1 + 0x1c);
    (**(code **)(*piVar4 + 0x3c))();
    cVar3 = (**(code **)(*DAT_009a9458 + 0x18))();
    pcVar10 = (char *)0x0;
    if (cVar3 != '\0') {
      pcStack_5c = (char *)0x0;
      uStack_58 = 0;
      do {
        cVar3 = (**(code **)(*piVar4 + 0x28))(0,1,0,&pcStack_5c,0);
        pcVar10 = pcStack_5c;
      } while (cVar3 == '\0');
    }
    piVar11 = piVar8;
    (**(code **)(*param_2 + 0x10))(piVar8,4);
    if (*piVar8 == 0) {
      (**(code **)(*piVar4 + 4))();
      return;
    }
    piVar8 = (int *)(iStack_68 + 0x20);
    (**(code **)(*param_2 + 0x10))(piVar8,4);
    (**(code **)(*param_2 + 0x10))(*(undefined4 *)(iStack_70 + 0x24),*piVar8 << 2);
    pbStack_30 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
    ;
    if (*piVar8 != 0) {
      do {
        for (puVar1 = (ushort *)(piVar11[6] + (int)pbStack_30 * 8); puVar1 != (ushort *)0x0;
            puVar1 = *(ushort **)(puVar1 + 2)) {
          cVar3 = (**(code **)(*DAT_009a9458 + 0x18))();
          if (cVar3 != '\0') {
            uVar5 = (uint)*puVar1;
            uVar7 = 0;
            pcVar9 = pcVar10;
            if ((*puVar1 & 0x1fff) != 0) {
              do {
                *pcVar9 = -((byte)(uVar5 >> 0xd) & 1);
                pcVar10 = pcVar9 + 3;
                pcVar9[1] = -((byte)(*puVar1 >> 0xd) & 1);
                pcVar9[2] = -((byte)(*puVar1 >> 0xd) & 1);
                uVar5 = (uint)*puVar1;
                uVar7 = uVar7 + 1;
                pcVar9 = pcVar10;
              } while (uVar7 < (uVar5 & 0x1fff));
            }
          }
          (**(code **)(*param_2 + 0x10))(puVar1,2);
        }
        pbStack_30 = pbStack_30 + 1;
      } while (pbStack_30 <
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               piVar11[8]);
    }
    cVar3 = (**(code **)(*DAT_009a9458 + 0x18))();
    if (cVar3 != '\0') {
      (**(code **)(*piVar4 + 0x2c))(0);
      iVar2 = *DAT_009a99d8;
      piVar8 = piVar4;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffac,".tga");
      uVar6 = std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)&iStack_70,pbStack_30);
      (**(code **)(iVar2 + 0x14))(uVar6,piVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_6c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffb0);
    }
    (**(code **)(*piVar4 + 4))();
  }
  return;
}


