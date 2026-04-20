/*
 * Program: BF1942_r.exe
 * Function: FUN_005b78ec
 * Entry: 005b78ec
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b78ec(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  undefined4 uVar9;
  int *in_ECX;
  float10 fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  piVar4 = (int *)FUN_005b5e4c();
  if (-1 < in_ECX[0x25]) {
    if (in_ECX != piVar4) goto LAB_005b7a11;
    iVar5 = (**(code **)(*in_ECX + 0x10))();
    iVar5 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))();
    if (iVar5 != 0x9493) {
      fVar10 = (float10)thunk_FUN_00428c37();
      if ((float10)2.5 <= fVar10) {
        (**(code **)(*in_ECX + 0xd4))();
        _DAT_00c4c5a8 = _DAT_00c4c5a8 + 1.0;
      }
      else {
        fVar10 = (float10)thunk_FUN_00428c37();
        if ((float10)0.25 <= fVar10) {
          (**(code **)(*in_ECX + 0xd4))();
          _DAT_00c4c5a4 = _DAT_00c4c5a4 + 1.0;
        }
        else {
          fVar10 = (float10)thunk_FUN_00428c37();
          if ((float10)0.25 <= fVar10) {
            (**(code **)(*in_ECX + 0xd4))();
            _DAT_00c4c5a0 = _DAT_00c4c5a0 + 1.0;
          }
          else if (0 < in_ECX[0x25]) {
            in_ECX[0x25] = in_ECX[0x25] + -1;
          }
        }
      }
    }
  }
  if (in_ECX == piVar4) {
    _DAT_00c4c590 = _DAT_00c4c590 + 1.0;
    cVar3 = (**(code **)(*in_ECX + 0xcc))();
    if (cVar3 != '\0') {
      _DAT_00c4c598 = _DAT_00c4c598 + 1.0;
    }
  }
LAB_005b7a11:
  cVar3 = (**(code **)(*in_ECX + 0xcc))();
  if ((cVar3 == '\0') && (in_ECX == piVar4)) {
    if (0.0 < (float)in_ECX[0x1a]) {
      if ((float)in_ECX[0x1b] < 1e-05) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"Engine\\WorldPhysics\\PhysicsNode.cpp");
        iVar5 = FUN_006018db(4,local_48,0x1cb,local_64);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "Mass 0 when calculating drag.");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      }
      if ((*(byte *)(in_ECX[3] + 7) & 4) == 0) {
        piVar4 = (int *)(**(code **)(*in_ECX + 0x10))();
        local_c = (float)*piVar4;
        local_8 = (int *)(**(code **)((int)local_c + 0x24))(0x492fe0fe,0x492fe0fe);
        if ((local_8 == (int *)0x0) &&
           (local_8 = (int *)FUN_0057b6ea(0x94b1,0xc4c2), local_8 == (int *)0x0)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_64,"Engine\\WorldPhysics\\PhysicsNode.cpp");
          iVar5 = (**(code **)(*in_ECX + 0x10))();
          piVar4 = *(int **)(iVar5 + 0x4c);
          local_c = (float)FUN_006018db(0,local_64,0x1f5,local_48);
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar4 + 0x14))();
          pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   ((int)local_c + 0x40),"No Geometry for physicsNode.");
          std::operator<<(pbVar8,pbVar7);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        }
        else {
          iVar5 = (**(code **)(*local_8 + 0x1c))();
          local_20 = *(float *)(iVar5 + 0xc);
          local_1c = *(float *)(iVar5 + 0x10);
          local_18 = *(float *)(iVar5 + 0x14);
          pfVar6 = (float *)(**(code **)(*local_8 + 0x1c))();
          local_2c = *pfVar6;
          local_28 = pfVar6[1];
          local_24 = pfVar6[2];
          fVar1 = local_1c - local_28;
          fVar2 = (float)in_ECX[0x23] / fVar1;
          if (1.0 < fVar2) {
            fVar2 = 1.0;
          }
          local_10 = (local_18 - local_24) * fVar1 * 0.785;
          local_14 = (local_20 - local_2c) * (local_18 - local_24) * 0.785;
          local_c = (local_20 - local_2c) * fVar1 * 0.785;
          local_8 = (int *)(fVar2 * 25.0 + (1.0 - fVar2));
          FUN_005b61dd(local_c,local_14,local_10,local_8);
          FUN_005b636a(local_c,local_14,local_10,local_8);
        }
      }
      else {
        FUN_005b60be(0x3dcccccd,0x3f800000);
      }
    }
    FUN_005b6492(param_1);
    FUN_005b6f93(param_1);
    fVar10 = (float10)(**(code **)(*DAT_00c285e0 + 0x14))();
    in_ECX[0xb] = (int)(float)(fVar10 * (float10)(float)in_ECX[0x22] + (float10)(float)in_ECX[0xb]);
    return;
  }
  if (piVar4 != (int *)0x0) {
    iVar5 = *in_ECX;
    uVar9 = (**(code **)(*piVar4 + 0xdc))();
    (**(code **)(iVar5 + 0xd8))(uVar9);
  }
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x19] = 0;
  return;
}


