/*
 * Program: BF1942_r.exe
 * Function: FUN_005ffa50
 * Entry: 005ffa50
 * Naming: address-based
 */


void FUN_005ffa50(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int *in_ECX;
  float10 fVar8;
  float10 fVar9;
  undefined1 local_84 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  float local_40;
  undefined4 uStack_3c;
  float local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float local_28;
  float fStack_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  int *local_8;
  
  if ((float)in_ECX[0x28] != 0.0) {
    piVar2 = (int *)(**(code **)(*in_ECX + 0x18))();
    (**(code **)(*piVar2 + 0xd4))();
  }
  if ((float)in_ECX[0x2c] != 0.0) {
    in_ECX[0x2b] = (int)((float)in_ECX[0x2c] + (float)in_ECX[0x2b]);
    piVar2 = (int *)(**(code **)(*in_ECX + 0x18))();
    (**(code **)(*piVar2 + 0xd4))();
  }
  piVar2 = (int *)FUN_005b5e4c();
  iVar7 = *in_ECX;
  uVar3 = (**(code **)(*piVar2 + 0xdc))();
  (**(code **)(iVar7 + 0xd8))(uVar3);
  cVar1 = (**(code **)(*in_ECX + 0xcc))();
  if (cVar1 == '\0') {
    local_18 = 0;
    local_14 = 0.0;
    local_10 = 0;
    puVar4 = (undefined4 *)(**(code **)(*in_ECX + 0x2c))();
    local_10 = puVar4[2];
    local_14 = (float)puVar4[1];
    local_18 = *puVar4;
    fVar8 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(local_18,local_10);
    pfVar5 = (float *)(in_ECX[0x27] + 0x264);
    fVar8 = ((((float10)local_14 - (float10)*pfVar5) - fVar8) + (float10)(float)in_ECX[0x2b]) /
            (float10)*pfVar5;
    local_c = (float)fVar8;
    fVar9 = -(fVar8 * (float10)*pfVar5 - (float10)(float)in_ECX[0x28]);
    local_8 = (int *)(float)fVar9;
    if ((float10)1.0 < fVar9) {
      local_8 = (int *)0x3f800000;
    }
    if ((float)local_8 < 0.0) {
      local_8 = (int *)0x0;
    }
    if (fVar8 < (float10)0.0) {
      if (fVar8 < (float10)-1.0) {
        local_c = -1.0;
      }
      fVar8 = (float10)(**(code **)(*DAT_00c285e0 + 0x14))();
      local_1c = (float)(((float10)(float)local_8 * (float10)(float)in_ECX[0x29] +
                         ((float10)1 - (float10)(float)local_8) * (float10)(float)in_ECX[0x2a]) *
                         fVar8 * (float10)local_c * (float10)0.101833);
      piVar2 = (int *)(**(code **)(*in_ECX + 0x18))();
      if (piVar2 != (int *)0x0) {
        puVar4 = (undefined4 *)(**(code **)(*in_ECX + 0x2c))();
        local_34 = *puVar4;
        uStack_30 = puVar4[1];
        uStack_2c = puVar4[2];
        piVar6 = (int *)(**(code **)(*piVar2 + 0x10))();
        local_8 = (int *)(**(code **)(*piVar6 + 0x24))(0x492fe0fe,0x492fe0fe);
        if ((local_8 == (int *)0x0) &&
           (local_8 = (int *)FUN_0057b6ea(0x94b1,0xc4c2), local_8 == (int *)0x0)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_78,"Engine\\WorldObjTemplVehicle\\PhysicsFloatingBundle.cpp");
          iVar7 = FUN_006018db(4,local_78,0x77,local_5c);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                          "No geometry for parent in floatingBundle.");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        }
        else {
          iVar7 = (**(code **)(*local_8 + 0x1c))();
          local_40 = *(float *)(iVar7 + 0xc);
          uStack_3c = *(undefined4 *)(iVar7 + 0x10);
          local_38 = *(float *)(iVar7 + 0x14);
          pfVar5 = (float *)(**(code **)(*local_8 + 0x1c))();
          local_28 = *pfVar5;
          fStack_24 = pfVar5[1];
          local_20 = pfVar5[2];
          puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x74))(local_84,&local_34);
          local_18 = *puVar4;
          local_14 = (float)puVar4[1];
          local_10 = puVar4[2];
          fVar8 = (float10)(**(code **)(*piVar2 + 0x98))();
          local_c = (float)(((float10)local_c * (float10)25.0 + ((float10)1 - (float10)local_c)) *
                            ((float10)local_40 - (float10)local_28) *
                            ((float10)local_38 - (float10)local_20) * fVar8 * (float10)100.0);
          fVar8 = (float10)(**(code **)(*piVar2 + 0xa0))();
          local_14 = (float)(((float10)local_c / fVar8) * (float10)local_14 + (float10)local_1c);
          local_18 = 0;
          local_10 = 0;
          (**(code **)(*piVar2 + 0x68))(&local_34,&local_18);
        }
      }
    }
  }
  return;
}


