// Function: FUN_00563dd0
// Address: 00563dd0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00563dd0(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  float local_114;
  float fStack_110;
  float fStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [224];
  
  local_114 = (float)param_1[0x13];
  piVar2 = (int *)(**(code **)(*param_1 + 0x78))();
  if (piVar2 != (int *)0x0) {
    for (piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcbe8); piVar2 != (int *)0x0;
        piVar2 = (int *)(**(code **)(*(int *)piVar2[0x15] + 8))(DAT_008dcbe8)) {
      (**(code **)(*piVar2 + 0x98))(param_2,param_3);
      if ((int *)piVar2[0x15] == (int *)0x0) break;
    }
  }
  if ((((*(char *)((int)local_114 + 0x1fc) == '\x01') && (param_2 == 0x15)) &&
      (piVar2 = (int *)FUN_00484900(), piVar2 != (int *)0x0)) &&
     (cVar1 = (**(code **)(*piVar2 + 0x94))(), cVar1 != '\0')) {
    (**(code **)(*param_1 + 0x28))(0x1000,0);
    if ((int *)param_1[0x14] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x14] + 0x80))(param_1);
      piVar2 = (int *)FUN_00508de0();
      fVar6 = (float10)(**(code **)(*piVar2 + 0x44))();
      pfVar3 = (float *)(**(code **)(*param_1 + 0x34))();
      fStack_10c = pfVar3[2];
      local_114 = *pfVar3;
      fStack_110 = pfVar3[1] + (float)(fVar6 + fVar6);
      piVar2 = (int *)FUN_00508de0();
      uVar4 = (**(code **)(*piVar2 + 0x34))();
      FUN_004883d0(uVar4);
      FUN_0040e2d0();
      local_114 = local_114 * _DAT_008dbe18;
      piVar2 = (int *)param_1[0x18];
      fStack_110 = fStack_110 * _DAT_008dbe18;
      fStack_10c = fStack_10c * _DAT_008dbe18;
      if (piVar2 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,"");
        iVar5 = FUN_005821a0(4,abStack_e0,0,abStack_fc);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "No physicsNodeComp!");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
      }
      else {
        (**(code **)(*piVar2 + 0xe0))();
      }
      (**(code **)(*piVar2 + 0x40))(&local_114);
      fStack_10c = 0.0;
      uStack_108 = 0;
      uStack_104 = 0;
      (**(code **)(*piVar2 + 0x44))(&fStack_10c);
    }
  }
  FUN_00536450(param_2,param_3);
  return;
}


