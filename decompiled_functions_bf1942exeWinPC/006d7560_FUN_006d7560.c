// Function: FUN_006d7560
// Address: 006d7560


void __fastcall FUN_006d7560(int param_1)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int unaff_EBX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  undefined4 *puVar8;
  int local_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_54;
  int iStack_50;
  int local_4c;
  int *piStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (param_1 + 0xb0);
  puVar8 = (undefined4 *)(param_1 + 0x1c8);
  local_4c = 7;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    uVar5 = *(undefined4 *)(param_1 + 4);
    iVar1 = *(int *)*puVar8;
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_38);
    (**(code **)(iVar1 + 0x54))(uVar5,pcVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c,local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar7,abStack_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    puVar8 = puVar8 + 1;
    pbVar7 = pbVar7 + 0x1c;
    local_4c = local_4c + -1;
  } while (local_4c != 0);
  piVar4 = (int *)FUN_00508de0();
  if ((piVar4 != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(*piVar4 + 8))(DAT_008de484), piVar4 != (int *)0x0)) {
    iStack_50 = 0;
    uVar5 = (**(code **)(*piVar4 + 0x40))();
    FUN_00469ea0(uVar5);
    piVar4 = (int *)*piStack_44;
    if (piVar4 != piStack_44) {
      pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (unaff_EBX + 0xb0);
      puVar8 = (undefined4 *)(unaff_EBX + 0x1c8);
      local_58 = 1;
      do {
        piVar6 = (int *)piVar4[4];
        cVar2 = (**(code **)(*piVar6 + 0x14))();
        if ((cVar2 != '\0') &&
           (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))(), piVar6 != (int *)0x0)) {
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar6 + 0x18))();
          pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(pbVar7);
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00580eb0(abStack_3c,"(%d) %s",local_58,pcVar3);
          uVar5 = *(undefined4 *)(unaff_EBX + 4);
          iVar1 = *(int *)*puVar8;
          pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(pbVar7);
          (**(code **)(iVar1 + 0x54))(uVar5,pcVar3);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_20,pbVar7);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(pbStack_54,abStack_20);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
          iStack_50 = iStack_50 + 1;
        }
        puVar8 = puVar8 + 1;
        local_58 = local_58 + 1;
        pbStack_54 = pbStack_54 + 0x1c;
        FUN_00742f70();
      } while (piVar4 != piStack_44);
      if (1 < iStack_50) {
        *(undefined1 *)(unaff_EBX + 0xad) = 1;
      }
    }
    FUN_00468e00(&stack0x00000000,*piStack_44,piStack_44);
    FUN_0045bb60(piStack_44);
  }
  return;
}


