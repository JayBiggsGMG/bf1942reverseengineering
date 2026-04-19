// Function: FUN_0054a250
// Address: 0054a250


void __fastcall FUN_0054a250(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int unaff_EBX;
  int local_100 [7];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [228];
  
  if (param_1 != (int *)0x0) {
    if ((DAT_009a17d0 & 1) == 0) {
      DAT_009a17d0 = DAT_009a17d0 | 1;
      DAT_009a17c8 = (int *)FUN_0045baf0(0xc);
      if (DAT_009a17c8 != (int *)0x0) {
        *DAT_009a17c8 = (int)DAT_009a17c8;
      }
      if (DAT_009a17c8 + 1 != (int *)0x0) {
        DAT_009a17c8[1] = (int)DAT_009a17c8;
      }
      DAT_009a17cc = 0;
      _atexit((_func_4879 *)&LAB_008b8a70);
    }
    if (DAT_009a17c8 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *DAT_009a17c8;
    }
    FUN_0078ffe0(local_100,iVar1,DAT_009a17c8);
    uVar2 = (**(code **)(*param_1 + 8))(DAT_008dcbe0);
    piVar4 = DAT_009a17c8;
    local_100[0] = DAT_009a17c8[1];
    puVar3 = (undefined4 *)FUN_0045baf0(0xc);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = piVar4;
      puVar3[1] = local_100[0];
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
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_100,"");
      iVar1 = FUN_005821a0(4,local_100,0,abStack_e4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40)," fel");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_100);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
    }
    if (((int *)param_1[0x13] != (int *)0x0) &&
       (iVar1 = (**(code **)(*(int *)param_1[0x13] + 0xc))(), iVar1 == DAT_008dcd34)) {
      FUN_0048c140(&stack0xfffffef0);
    }
    while (DAT_009a17cc != 0) {
      iVar1 = 0;
      if (DAT_009a17c8 != (int *)0x0) {
        iVar1 = *DAT_009a17c8;
      }
      iVar1 = (**(code **)(**(int **)(iVar1 + 8) + 0x78))();
      if ((DAT_009a17c8 != (int *)0x0) && (piVar4 = (int *)*DAT_009a17c8, piVar4 != DAT_009a17c8)) {
        *(int *)piVar4[1] = *piVar4;
        *(int *)(*piVar4 + 4) = piVar4[1];
        FUN_0045bb60(piVar4);
        DAT_009a17cc = DAT_009a17cc + -1;
      }
      while (iVar1 != 0) {
        if ((*(int **)(iVar1 + 0x4c) != (int *)0x0) &&
           (iVar5 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(), iVar5 == DAT_008dcd34)) {
          iVar5 = *(int *)(param_2 + 4);
          if ((iVar5 == 0) ||
             ((uint)(*(int *)(param_2 + 0xc) - iVar5 >> 2) <=
              (uint)(*(int *)(param_2 + 8) - iVar5 >> 2))) {
            FUN_0040fdd0(*(undefined4 *)(param_2 + 8),1,&stack0xfffffef0);
          }
          else {
            piVar4 = *(int **)(param_2 + 8);
            if (piVar4 != (int *)0x0) {
              *piVar4 = iVar1;
            }
            *(int **)(param_2 + 8) = piVar4 + 1;
          }
        }
        piVar4 = DAT_009a17c8;
        iVar5 = DAT_009a17c8[1];
        puVar3 = (undefined4 *)FUN_0045baf0(0xc);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = piVar4;
          puVar3[1] = iVar5;
          puVar3[2] = iVar1;
        }
        FUN_0056e820(1);
        piVar4[1] = (int)puVar3;
        *(undefined4 **)puVar3[1] = puVar3;
        param_2 = unaff_EBX;
        if (*(int **)(iVar1 + 0x54) == (int *)0x0) {
          iVar1 = 0;
        }
        else {
          iVar1 = (**(code **)(**(int **)(iVar1 + 0x54) + 8))(DAT_008dcbe8);
        }
      }
    }
  }
  return;
}


