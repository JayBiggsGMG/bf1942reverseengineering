// Function: FUN_004bc3d0
// Address: 004bc3d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004bc3d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puStack_148;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_11c [24];
  undefined4 auStack_104 [12];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  
  if (*(int *)(*(int *)(param_1 + 0x148) + 8) != 0) {
    if (*(float *)(param_1 + 0x38) <= _DAT_008d5bc4) {
      *(undefined1 *)(param_1 + 0x128) = 1;
    }
    else {
      ceil((double)*(float *)(param_1 + 0x38));
      FUN_00804af0();
    }
    iVar1 = FUN_004bc2f0();
    if (iVar1 != *(int *)(param_1 + 0x50)) {
      if ((*(int *)(param_1 + 0x50) != 0) && (iVar7 = 0, 0 < *(int *)(param_1 + 0x1cc))) {
        do {
          if (*(int **)(param_1 + 0x34) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x34) + 8))(DAT_008dcbe8);
          }
          piVar2 = (int *)FUN_004bb750();
          if ((piVar2 != (int *)0x0) &&
             (piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcbe8), piVar2 != (int *)0x0)) {
            (**(code **)(*piVar2 + 0x14))();
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(param_1 + 0x1cc));
      }
      if (iVar1 != 0) {
        puVar6 = *(undefined4 **)(iVar1 + 4);
        iVar7 = 0;
        if (puVar6 == (undefined4 *)0x0) {
          puStack_148 = (undefined4 *)0x0;
        }
        else {
          puStack_148 = (undefined4 *)*puVar6;
        }
        if (puStack_148 != puVar6) {
          piVar2 = (int *)(param_1 + 0x14c);
          do {
            piVar3 = (int *)(**(code **)(*(int *)puStack_148[2] + 0x2c))();
            if ((piVar3 != (int *)0x0) &&
               (piVar3 = (int *)(**(code **)(*piVar3 + 8))(DAT_008dcbe8), piVar3 != (int *)0x0)) {
              iVar7 = iVar7 + 1;
              *piVar2 = piVar3[0x12];
              piVar2 = piVar2 + 1;
              if (0x1f < iVar7) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_138,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_11c,"");
                iVar4 = FUN_005821a0(4,abStack_11c,0,abStack_138);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40)
                                ,
                                "TBM: can\'t have more then 32 damage Effects on the same damage level"
                               );
                FUN_00582270();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_11c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_138);
              }
              if (*(int **)(param_1 + 0x34) == (int *)0x0) {
                piVar5 = (int *)0x0;
              }
              else {
                piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x34) + 8))(DAT_008dcbe8);
              }
              (**(code **)(*piVar5 + 0x7c))(piVar3);
              puVar6 = (undefined4 *)FUN_00403db0();
              puVar8 = auStack_104;
              for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar8 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar8 = puVar8 + 1;
              }
              uStack_d4 = puStack_148[2];
              uStack_d0 = puStack_148[3];
              uStack_cc = puStack_148[4];
              (**(code **)(*piVar3 + 0x74))(auStack_104);
              (**(code **)(*piVar3 + 0x10))();
              (**(code **)(*piVar3 + 0x98))(0,0);
            }
            puStack_148 = (undefined4 *)*puStack_148;
          } while (puStack_148 != *(undefined4 **)(iVar1 + 4));
        }
        *(int *)(param_1 + 0x1cc) = iVar7;
      }
      *(int *)(param_1 + 0x50) = iVar1;
    }
  }
  return;
}


