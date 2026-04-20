/*
 * Program: BF1942_r.exe
 * Function: FUN_008897d5
 * Entry: 008897d5
 * Naming: address-based
 */


float10 FUN_008897d5(undefined4 param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  float10 fVar7;
  char *pcVar8;
  float fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  float local_c;
  float local_8;
  
  local_c = 0.0;
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)*puVar1;
  }
  if (puVar5 != puVar1) {
    do {
      if ((param_3 != '\0') || (cVar2 = FUN_0082412d(), cVar2 == '\0')) {
        fVar7 = (float10)(**(code **)(*(int *)puVar5[2] + 8))(param_1,param_2,param_4);
        local_8 = (float)(fVar7 * (float10)(float)puVar5[3]);
        iVar3 = FUN_00823fa9();
        if ((iVar3 == 0) || (iVar3 == 1)) {
          if ((float10)local_8 < (float10)0.0) {
            return (float10)0.0;
          }
        }
        else if (iVar3 == 2) {
          if ((float10)0.0 < (float10)local_8) {
            return (float10)0.0;
          }
        }
        else if (iVar3 == 4) {
          if (local_8 < 0.0) goto LAB_00889853;
        }
        else if ((iVar3 == 5) && (0.0 < local_8)) {
LAB_00889853:
          local_8 = 0.0;
        }
        local_c = local_8 + local_c;
      }
      puVar5 = (undefined4 *)*puVar5;
    } while (puVar5 != *(undefined4 **)(in_ECX + 4));
  }
  FUN_00818b12();
  cVar2 = FUN_00818c51();
  if (cVar2 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategic\\StrategyPrerequisite.cpp");
    iVar3 = FUN_006018db(0,local_28,0x95,local_44);
    pcVar8 = ": ";
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xc);
    fVar9 = local_c;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Prerequisite ");
    pbVar4 = std::operator<<(pbVar4,pbVar6);
    pbVar4 = std::operator<<(pbVar4,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  return (float10)local_c;
}


