/*
 * Program: BF1942_r.exe
 * Function: FUN_008b8a61
 * Entry: 008b8a61
 * Naming: address-based
 */


float10 FUN_008b8a61(undefined4 param_1,char param_2,int param_3)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int in_ECX;
  undefined4 in_EDX;
  float10 fVar9;
  float10 fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  local_8 = in_EDX;
  cVar1 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x68))();
  if (cVar1 == '\0') {
    uVar5 = FUN_00833ca3(local_8);
    iVar2 = FUN_007f13a4(uVar5);
    if (((*(uint *)(iVar2 + 0x10) >> 2 & 1) != 0) && ((iVar2 != param_3 || (param_2 == '\0')))) {
      if (iVar2 == -0x24) {
        _param_2 = 0;
      }
      else {
        _param_2 = *(int *)(iVar2 + 0x30);
      }
      if (_param_2 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"pObjUnit");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
        iVar6 = FUN_006018db(3,local_40,0x195,local_24);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(**(int **)(iVar2 + 0x20) + 0x90))();
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar6 + 0x40),"Unit plugin missing: ");
        std::operator<<(pbVar4,pbVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      cVar1 = FUN_0082a66b();
      if (cVar1 != '\0') {
        if (iVar2 == -0x24) {
          _param_2 = 0;
        }
        else {
          _param_2 = *(int *)(iVar2 + 0x2c);
        }
        if (_param_2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_24,"pObjMobile");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
          iVar6 = FUN_006018db(3,local_40,0x19c,local_24);
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(**(int **)(iVar2 + 0x20) + 0x90))();
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar6 + 0x40),"Mobile plugin missing: ");
          std::operator<<(pbVar4,pbVar3);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        }
        piVar7 = (int *)(**(code **)(*DAT_00d34a3c + 0x10))(*(undefined4 *)(iVar2 + 0x20));
        piVar8 = (int *)(**(code **)(*DAT_00d23874 + 0x2c))(local_8);
        if (piVar7 != (int *)0x0) {
          iVar2 = *piVar8;
          uVar5 = (**(code **)(*piVar7 + 0xdc))();
          iVar2 = (**(code **)(iVar2 + 0x7c))(uVar5);
          iVar6 = (**(code **)(*piVar8 + 0x7c))(param_1);
          if (iVar6 != iVar2) {
            fVar9 = (float10)FUN_008b8575();
            fVar10 = (float10)FUN_00833d09();
            return fVar10 * (float10)(float)fVar9 * (float10)2.5;
          }
        }
        fVar9 = (float10)FUN_008b8575();
        fVar10 = (float10)FUN_00833d09();
        fVar10 = fVar10 * (float10)(float)fVar9;
        goto LAB_008b8d26;
      }
    }
  }
  else if ((*(uint *)(in_ECX + 0x10) >> 2 & 1) != 0) {
    if (in_ECX == -0x24) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 0x2c);
    }
    if (iVar2 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"pObjMobile");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
      iVar2 = FUN_006018db(3,local_24,0x17f,local_40);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(**(int **)(in_ECX + 0x20) + 0x90))();
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Mobile plugin missing: ");
      std::operator<<(pbVar4,pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    fVar9 = (float10)FUN_008b8575();
    fVar10 = (float10)FUN_00833d09();
    fVar10 = fVar10 * (float10)(float)fVar9;
LAB_008b8d26:
    return fVar10 * (float10)4.0;
  }
  return (float10)0.0;
}


