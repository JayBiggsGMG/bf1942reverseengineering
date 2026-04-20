/*
 * Program: BF1942_r.exe
 * Function: FUN_006d8ec2
 * Entry: 006d8ec2
 * Naming: address-based
 */


void FUN_006d8ec2(void)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  undefined1 *puVar4;
  int in_ECX;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 local_728 [1024];
  undefined1 local_328;
  undefined1 local_327 [767];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  int local_8;
  
  if ((*(char *)(in_ECX + 0xb8) == '\0') && (*(char *)(in_ECX + 0xb9) != '\0')) {
    local_8 = in_ECX;
    uVar1 = (**(code **)(*DAT_00c549c8 + 0xa4))(0);
    local_c = CONCAT31(local_c._1_3_,uVar1);
    iVar9 = 0;
    cVar2 = (**(code **)(*DAT_00c549c4 + 0x144))(10);
    uVar6 = local_c;
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,(char *)&PTR_LAB_00b7e0cc);
      iVar9 = (**(code **)(*DAT_00c549c8 + 0x40))(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      uVar6 = local_c;
      if (iVar9 != 0) {
        piVar3 = (int *)FUN_00695cf5();
        (**(code **)(*piVar3 + 0x10c))(piVar3,0,local_728);
        puVar5 = local_327;
        puVar4 = local_728 + 1;
        iVar7 = 0x100;
        do {
          puVar5[-1] = puVar4[1];
          *puVar5 = *puVar4;
          puVar5[1] = puVar4[-1];
          puVar4 = puVar4 + 4;
          puVar5 = puVar5 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        uVar6 = *(undefined4 *)(iVar9 + 8);
        *(undefined1 **)(iVar9 + 8) = &local_328;
        (**(code **)(*DAT_00c549c8 + 0x4c))(1);
        cVar2 = (**(code **)(*DAT_00c549c4 + 0x164))();
        if (cVar2 == '\0') {
          uVar10 = 1;
        }
        else {
          uVar10 = 6;
        }
        (**(code **)(*DAT_00c549c8 + 0x94))(10,uVar10);
        in_ECX = local_8;
      }
    }
    for (puVar8 = *(undefined4 **)(in_ECX + 0x3c); puVar8 != *(undefined4 **)(local_8 + 0x40);
        puVar8 = puVar8 + 1) {
      (**(code **)(*(int *)*puVar8 + 0x3c))();
    }
    if (iVar9 != 0) {
      *(undefined4 *)(iVar9 + 8) = uVar6;
      (**(code **)(*DAT_00c549c8 + 0x4c))(0xffffffff);
      (**(code **)(*DAT_00c549c8 + 0x9c))();
    }
    (**(code **)(*DAT_00c549c8 + 0xa4))(local_c);
    *(undefined1 *)(local_8 + 0xb8) = 1;
  }
  return;
}


