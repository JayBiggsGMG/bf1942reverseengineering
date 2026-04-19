// Function: FUN_004fe370
// Address: 004fe370


void __fastcall FUN_004fe370(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int unaff_EBX;
  undefined4 *puVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [4];
  undefined4 local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [220];
  int iStack_8;
  
  if (param_1 != (int *)0x0) {
    local_fc = param_2;
    if ((DAT_009901e0 & 1) == 0) {
      DAT_009901e0 = DAT_009901e0 | 1;
      DAT_009901d8 = (int *)FUN_0045baf0(0xc);
      if (DAT_009901d8 != (int *)0x0) {
        *DAT_009901d8 = (int)DAT_009901d8;
      }
      if (DAT_009901d8 + 1 != (int *)0x0) {
        DAT_009901d8[1] = (int)DAT_009901d8;
      }
      DAT_009901dc = 0;
      _atexit((_func_4879 *)&LAB_008b7010);
    }
    if (DAT_009901d8 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *DAT_009901d8;
    }
    FUN_0078ffe0(local_100,iVar1,DAT_009901d8);
    uVar2 = (**(code **)(*param_1 + 8))(DAT_008dcbe0);
    piVar4 = DAT_009901d8;
    iVar1 = DAT_009901d8[1];
    puVar3 = (undefined4 *)FUN_0045baf0(0xc);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = piVar4;
      puVar3[1] = iVar1;
      puVar3[2] = uVar2;
    }
    FUN_0056e820(1);
    piVar4[1] = (int)puVar3;
    *(undefined4 **)puVar3[1] = puVar3;
    piVar4 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
    iVar1 = (**(code **)(*piVar4 + 0x78))();
    iVar5 = (**(code **)(*param_1 + 0x78))();
    if (iVar5 != iVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100,"");
      iVar1 = FUN_005821a0(4,local_100,0,abStack_e4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40)," fel");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
    }
    iVar1 = (**(code **)(*param_1 + 8))(DAT_008dcbb0);
    if ((iVar1 != 0) && (iVar1 = FUN_00564410(), iVar1 == unaff_EBX)) {
      FUN_004fdec0(&stack0xfffffef4);
    }
    while (DAT_009901dc != 0) {
      iVar1 = 0;
      if (DAT_009901d8 != (int *)0x0) {
        iVar1 = *DAT_009901d8;
      }
      piVar4 = (int *)(**(code **)(**(int **)(iVar1 + 8) + 0x78))();
      if ((DAT_009901d8 != (int *)0x0) && (piVar6 = (int *)*DAT_009901d8, piVar6 != DAT_009901d8)) {
        *(int *)piVar6[1] = *piVar6;
        *(int *)(*piVar6 + 4) = piVar6[1];
        FUN_0045bb60(piVar6);
        DAT_009901dc = DAT_009901dc + -1;
      }
      while (piVar4 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar4 + 8))(DAT_008dcbb0);
        if ((piVar6 != (int *)0x0) && (iVar1 = FUN_00564410(), iVar1 == unaff_EBX)) {
          puVar3 = *(undefined4 **)(iStack_8 + 4);
          if (puVar3 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            puVar7 = (undefined4 *)*puVar3;
          }
          if (puVar7 != puVar3) {
            do {
              iVar1 = (**(code **)(*(int *)puVar7[2] + 0x28))();
              iVar5 = (**(code **)(*piVar6 + 0x28))();
              if (iVar5 < iVar1) {
                uVar2 = puVar7[1];
                puVar3 = (undefined4 *)FUN_0045baf0(0xc);
                if (puVar3 != (undefined4 *)0x0) {
                  *puVar3 = puVar7;
                  puVar3[1] = uVar2;
                  puVar3[2] = piVar6;
                }
                FUN_0056e820(1);
                puVar7[1] = puVar3;
                *(undefined4 **)puVar3[1] = puVar3;
                break;
              }
              puVar7 = (undefined4 *)*puVar7;
            } while (puVar7 != *(undefined4 **)(iStack_8 + 4));
          }
          puVar3 = *(undefined4 **)(iStack_8 + 4);
          if (puVar7 == puVar3) {
            uVar2 = puVar3[1];
            puVar7 = (undefined4 *)FUN_0045baf0(0xc);
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = puVar3;
              puVar7[1] = uVar2;
              puVar7[2] = piVar6;
            }
            FUN_0056e820(1);
            puVar3[1] = puVar7;
            *(undefined4 **)puVar7[1] = puVar7;
          }
        }
        piVar6 = DAT_009901d8;
        iVar1 = DAT_009901d8[1];
        puVar3 = (undefined4 *)FUN_0045baf0(0xc);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = piVar6;
          puVar3[1] = iVar1;
          puVar3[2] = piVar4;
        }
        FUN_0056e820(1);
        piVar6[1] = (int)puVar3;
        *(undefined4 **)puVar3[1] = puVar3;
        if ((int *)piVar4[0x15] == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*(int *)piVar4[0x15] + 8))(DAT_008dcbe8);
        }
      }
    }
  }
  return;
}


