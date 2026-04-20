/*
 * Program: BF1942_r.exe
 * Function: FUN_00600e59
 * Entry: 00600e59
 * Naming: address-based
 */


void FUN_00600e59(float param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  int *in_ECX;
  float10 fVar9;
  float10 fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int *local_8;
  
  iVar4 = in_ECX[0x13];
  local_c = iVar4;
  if (in_ECX[0x18] == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\WorldObjTemplVehicle\\Wing.cpp");
    iVar4 = FUN_006018db(4,local_28,0x70,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "no physicsNodeComp!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  else if (param_1 == 2.66247e-44) {
    piVar5 = (int *)FUN_004d4ccf();
    if ((piVar5 != (int *)0x0) && (cVar3 = (**(code **)(*piVar5 + 0x94))(), cVar3 != '\0')) {
      *(undefined1 *)((int)in_ECX + 0x106) = 0;
      in_ECX[0x58] = *(int *)(iVar4 + 0x260);
      in_ECX[0x59] = *(int *)(iVar4 + 0x264);
    }
  }
  else if (param_1 == 2.8026e-44) {
    local_8 = (int *)FUN_004d4ccf();
    if ((local_8 != (int *)0x0) && (cVar3 = (**(code **)(*local_8 + 0x94))(), cVar3 != '\0')) {
      *(undefined1 *)((int)in_ECX + 0x106) = 1;
      piVar5 = (int *)FUN_0057b6bd();
      pfVar6 = (float *)(**(code **)(*in_ECX + 0x34))();
      pfVar7 = (float *)(**(code **)(*piVar5 + 0x34))();
      fVar1 = *pfVar6;
      fVar2 = *pfVar7;
      piVar5 = (int *)FUN_0057b6bd();
      piVar8 = (int *)FUN_0057b6bd();
      fVar9 = (float10)(**(code **)(*piVar5 + 0x44))();
      fVar10 = (float10)(**(code **)(*piVar8 + 0x44))();
      fVar9 = (float10)(float)(fVar9 + (float10)(fVar1 - fVar2)) / (fVar10 + fVar10);
      param_1 = (float)fVar9;
      if (fVar9 <= (float10)1.0) {
        if (fVar9 < (float10)0.1) {
          param_1 = 0.1;
        }
      }
      else {
        param_1 = 1.0;
      }
      pfVar6 = (float *)(**(code **)(*local_8 + 0x70))();
      if (*pfVar6 < 0.0) {
        param_1 = 1.0 - param_1;
      }
      in_ECX[0x58] = (int)(param_1 * *(float *)(local_c + 0x260));
      in_ECX[0x59] = (int)(param_1 * *(float *)(local_c + 0x264));
    }
  }
  else if (((param_1 == 2.94273e-44) && (piVar5 = (int *)FUN_004d4ccf(), piVar5 != (int *)0x0)) &&
          (cVar3 = (**(code **)(*piVar5 + 0x94))(), cVar3 != '\0')) {
    *(undefined1 *)((int)in_ECX + 0x105) = 1;
  }
  return;
}


