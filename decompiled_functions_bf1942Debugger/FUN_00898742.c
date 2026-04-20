/*
 * Program: BF1942_r.exe
 * Function: FUN_00898742
 * Entry: 00898742
 * Naming: address-based
 */


void FUN_00898742(undefined4 param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  uint uVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int *in_ECX;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar2 = (int *)(**(code **)(*in_ECX + 0x1c))(param_1);
  if (piVar2 != (int *)0x0) {
    if ((param_2 != (int *)0x0) && (cVar1 = FUN_007f50eb(), cVar1 != '\0')) {
      (**(code **)(*param_2 + 0x94))(1);
      uVar3 = (**(code **)(*param_2 + 0x24))();
      FUN_00832b86(uVar3);
    }
    cVar1 = (**(code **)(*piVar2 + 0x154))();
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*piVar2 + 0xb8))();
      if (cVar1 == '\0') {
        (**(code **)(*piVar2 + 0x2c))(0);
        (**(code **)(*piVar2 + 0x30))();
        (**(code **)(*piVar2 + 0x58))();
        cVar1 = (**(code **)(*(int *)in_ECX[0x20] + 0x28))();
        if (cVar1 != '\0') {
          iVar5 = *(int *)in_ECX[0x20];
          uVar3 = (**(code **)(*piVar2 + 0xd4))();
          piVar4 = (int *)(**(code **)(iVar5 + 0x2c))(uVar3);
          iVar5 = *piVar4;
          uVar3 = (**(code **)(*piVar2 + 0xdc))();
          (**(code **)(iVar5 + 0x40))(uVar3);
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"AI\\BotManager.cpp");
        iVar5 = FUN_006018db(0,local_3c,0x873,local_20);
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar2 + 0xe4))();
        pcVar9 = " ";
        uVar7 = (**(code **)(*piVar2 + 0xdc))();
        pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar5 + 0x40),"Bot Changed equipment: ");
        pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,uVar7);
        pbVar8 = std::operator<<(pbVar8,pcVar9);
        std::operator<<(pbVar8,pbVar6);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        pbVar6 = local_20;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"AI\\BotManager.cpp");
        iVar5 = FUN_006018db(0,local_20,0x878,local_3c);
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar2 + 0xe4))();
        pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar5 + 0x40),"Bot dead: ");
        std::operator<<(pbVar8,pbVar6);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        pbVar6 = local_3c;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar6);
    }
  }
  return;
}


