/*
 * Program: BF1942_r.exe
 * Function: FUN_00823a2f
 * Entry: 00823a2f
 * Naming: address-based
 */


float10 FUN_00823a2f(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int *piVar3;
  int in_ECX;
  float10 fVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  float fVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [7];
  char local_5;
  
  if (*(int *)(in_ECX + 0x24) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"m_prerequisite != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategic\\Strategy.cpp");
    iVar1 = FUN_006018db(3,local_28,0x78,local_44);
    pcVar6 = " lacks prerequisite.";
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x19c);
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Strategy ");
    pbVar2 = std::operator<<(pbVar2,pbVar5);
    std::operator<<(pbVar2,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  FUN_00818b12();
  local_5 = FUN_00818c51();
  if (*(int *)(in_ECX + 0x38) == 0) {
LAB_00823b2f:
    if (*(int *)(in_ECX + 0x44) != 0) {
      piVar3 = (int *)FUN_0082383c(local_c,&param_3);
      if (*piVar3 != *(int *)(in_ECX + 0x40)) {
        if (local_5 != '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"AIStrategic\\Strategy.cpp");
          iVar1 = FUN_006018db(0,local_44,0x8f,local_28);
          pcVar6 = " is one of the prohibited strategies";
          goto LAB_00823b8d;
        }
        goto LAB_00823bc4;
      }
    }
    fVar4 = (float10)FUN_008897d5(param_1,param_2,param_3 == (float)in_ECX,param_4);
    param_3 = (float)(fVar4 * (float10)*(float *)(in_ECX + 0x1c));
    if (local_5 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"AIStrategic\\Strategy.cpp");
      iVar1 = FUN_006018db(0,local_44,0x99,local_28);
      pcVar6 = " returns value ";
      fVar7 = param_3;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(in_ECX + 0x19c));
      pbVar2 = std::operator<<(pbVar2,pcVar6);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    fVar4 = (float10)param_3;
  }
  else {
    piVar3 = (int *)FUN_0082383c(local_c,&param_3);
    if (*piVar3 != *(int *)(in_ECX + 0x34)) goto LAB_00823b2f;
    if (local_5 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"AIStrategic\\Strategy.cpp");
      iVar1 = FUN_006018db(0,local_44,0x84,local_28);
      pcVar6 = " is not one of the requiered strategies";
LAB_00823b8d:
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)((int)param_3 + 0x19c));
      std::operator<<(pbVar2,pcVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
LAB_00823bc4:
    fVar4 = (float10)0.0;
  }
  return fVar4;
}


