// Function: FUN_004a8bd0
// Address: 004a8bd0


void __fastcall FUN_004a8bd0(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  iVar3 = (**(code **)(*DAT_0097d76c + 0x2c))();
  if (*(int *)(DAT_00971eac + 0xa1c) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c,"roundInit");
    puStack_34 = (undefined1 *)0x4a8c16;
    FUN_0040a700();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c,"tickets_team1");
    (**(code **)(*DAT_0097a0d8 + 0x10))();
    puStack_34 = &stack0xffffffe0;
    uStack_38 = 0x4a8c4c;
    FUN_00409f10();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffe0);
    puStack_34 = (undefined1 *)0x4a8c65;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffe0,"tickets_team2");
    puStack_34 = (undefined1 *)0x4a8c72;
    (**(code **)(*DAT_0097a0d8 + 0x10))();
    puStack_34 = (undefined1 *)0x4a8c82;
    FUN_00409f10();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    FUN_00409dd0();
  }
  if ((char)param_1[0x185] != '\0') {
    if ((((char)param_1[0x1b] != '\0') && ((char)param_1[0x157] != '\0')) &&
       (param_1[6] < param_1[7])) {
      do {
        piVar2 = DAT_00a897d4;
        iVar4 = (**(code **)(*DAT_00a89778 + 4))();
        iVar5 = (**(code **)(*piVar2 + 4))();
        if (iVar4 == iVar5) break;
        puStack_34 = (undefined1 *)param_1[0xe1];
        uStack_38 = 0x4a8d07;
        uVar6 = (**(code **)(*DAT_0097d76c + 0x60))();
        uStack_38 = uVar6;
        (**(code **)(*param_1 + 0xf0))(&stack0xffffffdc);
        uVar7 = (**(code **)(*param_1 + 0x138))(&stack0xffffffd4,uVar6);
        uVar7 = (**(code **)(*DAT_0097d76c + 0x18))(uVar7);
        (**(code **)(*DAT_00a7860c + 0xc))(uVar7,uVar6,&uStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      } while (param_1[6] < param_1[7]);
    }
    if ((char)param_1[0xa6] == '\x01') {
      puVar1 = *(undefined4 **)(iVar3 + 4);
      if (puVar1 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)*puVar1;
      }
      if (puVar8 != puVar1) {
        do {
          iVar4 = FUN_00406a20();
          if (((iVar4 != 0) && (*(int *)(iVar4 + 0xc4) != 0)) && (*(char *)(iVar4 + 0xa9) == '\0'))
          {
            (**(code **)(*param_1 + 0x148))();
          }
          puVar8 = (undefined4 *)*puVar8;
        } while (puVar8 != *(undefined4 **)(iVar3 + 4));
      }
    }
  }
  return;
}


