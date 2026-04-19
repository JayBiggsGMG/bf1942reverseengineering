// Function: FUN_0057d010
// Address: 0057d010


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0057d010(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  float local_194;
  float local_190;
  float local_18c;
  undefined4 local_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_11c [28];
  undefined1 local_100 [256];
  
  FUN_00536560(param_2,param_3);
  iVar1 = param_1[0x13];
  if (param_1[0x14] != 0) {
    if ((char)param_1[0x56] != '\0') {
      *(undefined1 *)(param_1 + 0x56) = 0;
      local_1c4 = 0x3f800000;
      local_1c0 = 0;
      local_1bc = 0;
      local_1b8 = 0;
      local_1b4 = 0;
      local_1b0 = 0x3f800000;
      local_1ac = 0;
      local_1a8 = 0;
      local_1a4 = 0;
      local_1a0 = 0;
      local_19c = 0x3f800000;
      local_198 = 0;
      local_188 = 0x3f800000;
      local_194 = *(float *)(iVar1 + 0x218);
      local_190 = *(float *)(iVar1 + 0x21c);
      local_18c = *(float *)(iVar1 + 0x220);
      local_178 = 0x3f800000;
      local_174 = 0;
      local_170 = 0;
      local_16c = 0;
      local_168 = 0;
      local_164 = 0x3f800000;
      local_160 = 0;
      local_15c = 0;
      local_158 = 0;
      local_154 = 0;
      local_150 = 0x3f800000;
      local_14c = 0;
      local_148 = 0;
      local_144 = 0;
      local_140 = 0;
      local_13c = 0x3f800000;
      FUN_0040f660();
      FUN_0040d2e0(&local_1c4,&local_178);
      uVar5 = FUN_00563cb0();
      FUN_0040d2e0(local_100,uVar5);
      (**(code **)(*param_1 + 0x74))(&local_1c4);
      iVar6 = (**(code **)(*param_1 + 0x3c))();
      iVar7 = *(int *)(iVar6 + 0x28);
      iVar9 = *(int *)(iVar6 + 0x20);
      param_1[0x54] = *(int *)(iVar6 + 0x24);
      param_1[0x53] = iVar9;
      param_1[0x55] = iVar7;
    }
    if (((*(float *)(iVar1 + 0x224) == _DAT_008c41ac) &&
        (*(float *)(iVar1 + 0x228) == _DAT_008c41ac)) &&
       (*(float *)(iVar1 + 0x22c) == _DAT_008c41ac)) {
      return;
    }
    if (*(char *)(iVar1 + 600) != '\0') {
      iVar7 = FUN_00508de0();
      piVar2 = *(int **)(iVar7 + 0x60);
      if (piVar2 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_11c,"")
        ;
        iVar7 = FUN_005821a0(4,abStack_11c,0,abStack_138);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                        "No physicsNodeComp!");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_11c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138);
      }
      pfVar8 = (float *)(**(code **)(*piVar2 + 0x38))();
      fVar3 = pfVar8[2] * pfVar8[2] + pfVar8[1] * pfVar8[1] + *pfVar8 * *pfVar8;
      if (*(float *)(iVar1 + 0x25c) * *(float *)(iVar1 + 0x25c) < fVar3) {
        fVar3 = SQRT(fVar3);
        param_1[0x47] =
             (int)((SQRT(fVar3) / fVar3) * (float)param_1[0x47] * *(float *)(iVar1 + 0x25c));
      }
    }
    *(undefined1 *)((int)param_1 + 0x159) = 1;
    iStack_184 = param_1[0x47];
    iStack_180 = param_1[0x48];
    iStack_17c = param_1[0x49];
    if (*(float *)(iVar1 + 0x224) != _DAT_008c41ac) {
      FUN_0057c850(iVar1,0,param_2);
    }
    if (*(float *)(iVar1 + 0x228) != _DAT_008c41ac) {
      FUN_0057c850(iVar1,1,param_2);
    }
    if (*(float *)(iVar1 + 0x22c) != _DAT_008c41ac) {
      FUN_0057c850(iVar1,2,param_2);
    }
    cVar4 = FUN_004404f0(param_1 + 0x47);
    if (cVar4 != '\0') {
      FUN_0040d540();
      FUN_0040d540();
      local_194 = local_194 + *(float *)(iVar1 + 0x218);
      local_190 = local_190 + *(float *)(iVar1 + 0x21c);
      local_18c = local_18c + *(float *)(iVar1 + 0x220);
      FUN_0040f660();
      FUN_0040d2e0(&local_1c4,&local_178);
      uVar5 = FUN_00563cb0();
      FUN_0040d2e0(local_100,uVar5);
      (**(code **)(*param_1 + 0x74))(&local_1c4);
    }
    iVar9 = (**(code **)(*param_1 + 0x3c))();
    iVar1 = *(int *)(iVar9 + 0x28);
    iVar7 = *(int *)(iVar9 + 0x20);
    param_1[0x54] = *(int *)(iVar9 + 0x24);
    param_1[0x53] = iVar7;
    param_1[0x55] = iVar1;
  }
  (**(code **)(*param_1 + 0xd8))();
  return;
}


