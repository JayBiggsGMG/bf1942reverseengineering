/*
 * Program: BF1942_r.exe
 * Function: FUN_005ffe47
 * Entry: 005ffe47
 * Naming: address-based
 */


void FUN_005ffe47(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  int *in_ECX;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  float local_10;
  int local_c;
  int local_8;
  
  local_c = in_ECX[0x13];
  local_8 = in_ECX[0x18];
  if (local_8 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\WorldObjTemplVehicle\\Floatingbundle.cpp");
    iVar4 = FUN_006018db(4,local_2c,0x42,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "No pshyicsNodeComp!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  else if (param_1 == 0x13) {
    piVar5 = (int *)FUN_004d4ccf();
    if (piVar5 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar5 + 0x94))();
      if (cVar3 != '\0') {
        *(undefined1 *)((int)in_ECX + 0x106) = 0;
      }
    }
  }
  else if (param_1 == 0x14) {
    piVar5 = (int *)FUN_004d4ccf();
    if (piVar5 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar5 + 0x94))();
      if (cVar3 != '\0') {
        *(undefined1 *)((int)in_ECX + 0x106) = 1;
        piVar5 = (int *)FUN_0057b6bd();
        pfVar6 = (float *)(**(code **)(*in_ECX + 0x34))();
        pfVar7 = (float *)(**(code **)(*piVar5 + 0x34))();
        local_10 = *pfVar6 - *pfVar7;
        piVar5 = (int *)FUN_0057b6bd();
        iVar4 = (**(code **)(*in_ECX + 0x34))();
        iVar8 = (**(code **)(*piVar5 + 0x34))();
        fVar1 = *(float *)(iVar4 + 8);
        fVar2 = *(float *)(iVar8 + 8);
        piVar5 = (int *)FUN_0057b6bd();
        piVar9 = (int *)FUN_0057b6bd();
        fVar10 = (float10)(**(code **)(*piVar5 + 0x44))();
        fVar12 = (float10)local_10;
        fVar11 = (float10)(**(code **)(*piVar9 + 0x44))();
        fVar12 = (float10)(float)(fVar10 + fVar10 + (float10)(fVar1 - fVar2) + fVar12) /
                 (fVar11 * (float10)4.0);
        if (fVar12 <= (float10)1.0) {
          if (fVar12 < (float10)0.0) {
            fVar12 = (float10)0;
          }
        }
        else {
          fVar12 = (float10)1;
        }
        *(float *)(local_8 + 0xb0) =
             (float)((fVar12 + (float10)0.1) * (float10)*(float *)(local_c + 0x274) * (float10)0.05)
        ;
      }
    }
  }
  else if (param_1 == 0x15) {
    piVar5 = (int *)FUN_004d4ccf();
    if (piVar5 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar5 + 0x94))();
      if (cVar3 != '\0') {
        *(undefined1 *)((int)in_ECX + 0x105) = 1;
      }
    }
  }
  return;
}


