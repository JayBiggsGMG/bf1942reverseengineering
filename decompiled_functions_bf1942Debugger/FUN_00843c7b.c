/*
 * Program: BF1942_r.exe
 * Function: FUN_00843c7b
 * Entry: 00843c7b
 * Naming: address-based
 */


undefined4 FUN_00843c7b(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *in_ECX;
  int *piVar7;
  float10 fVar8;
  undefined4 *puVar9;
  int **ppiVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [12];
  undefined1 local_48 [4];
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  int *local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  int *local_14;
  float local_10;
  int *local_c;
  int *local_8;
  
  FUN_00824494();
  local_8 = (int *)in_ECX[0x7a];
  iVar2 = FUN_007f13a4(local_8);
  if ((iVar2 != 0) && (cVar1 = (**(code **)(**(int **)(iVar2 + 0x20) + 0x68))(), cVar1 == '\0')) {
    uVar3 = (**(code **)(*in_ECX + 0xd4))();
    local_8 = (int *)FUN_00833ca3(uVar3);
  }
  piVar4 = (int *)FUN_007f13a4(param_1);
  if (piVar4 != (int *)0x0) {
    local_14 = piVar4;
    cVar1 = (**(code **)(*(int *)piVar4[8] + 0xb4))();
    if (cVar1 != '\0') {
      uVar3 = (**(code **)(*in_ECX + 0xd4))();
      iVar2 = FUN_00833ce2(uVar3);
      iVar5 = (**(code **)(*in_ECX + 0xcc))();
      if (iVar2 == iVar5) {
        return 0;
      }
    }
    cVar1 = (**(code **)(*(int *)piVar4[8] + 0x68))();
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_70,"info->isPrimary()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,"AIBot\\BotMain.cpp");
      iVar2 = FUN_006018db(3,local_54,0x1688,local_70);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "ObstacleInfo isn\'t a primary object");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    }
    if (piVar4 + 9 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)piVar4[9];
    }
    if (piVar7 != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)piVar4[8] + 0x68))();
      piVar6 = param_1;
      if (cVar1 == '\0') {
        uVar3 = (**(code **)(*in_ECX + 0xd4))();
        piVar6 = (int *)FUN_00833ca3(uVar3);
      }
      if ((local_8 != piVar6) && (iVar2 = (**(code **)(*(int *)piVar4[8] + 0x10))(), iVar2 != 0)) {
        local_10 = (float)thunk_FUN_0046e067();
        piVar4 = (int *)FUN_007f13a4(in_ECX[0x29]);
        if (piVar4 != (int *)0x0) {
          if (piVar4 + 9 == (int *)0x0) {
            local_8 = (int *)0x0;
          }
          else {
            local_8 = (int *)piVar4[9];
          }
          if ((local_8 != (int *)0x0) &&
             (((iVar2 = (**(code **)(*(int *)piVar4[8] + 0x10))(), iVar2 != 0 ||
               (iVar2 = thunk_FUN_0046e067(), iVar2 != 0)) && ((float)iVar2 != local_10)))) {
            (**(code **)(*local_8 + 0x28))(&local_2c);
            (**(code **)(*piVar4 + 0x24))();
            (**(code **)(*piVar4 + 0x18))();
            fVar8 = (float10)(**(code **)(*local_8 + 0x2c))();
            local_10 = (float)fVar8;
            local_8 = (int *)0x0;
            local_c = param_1;
            piVar4 = (int *)FUN_0083d1ac(local_1c,&local_c);
            iVar2 = *piVar4;
            if ((char)piVar4[1] != '\0') {
              iVar5 = FUN_007fec36(0x28);
              if (iVar5 != 0) {
                FUN_00841504();
              }
              uVar3 = FUN_0083612d();
              *(undefined4 *)(iVar2 + 0x10) = uVar3;
              fVar8 = (float10)(**(code **)(*DAT_00d35240 + 4))();
              **(float **)(iVar2 + 0x10) = (float)fVar8;
              fVar8 = (float10)(**(code **)(*piVar7 + 0x2c))();
              *(float *)(*(int *)(iVar2 + 0x10) + 4) = (float)fVar8;
              puVar9 = &local_2c;
              uVar3 = (**(code **)(*piVar7 + 0x28))(puVar9,*(int *)(iVar2 + 0x10) + 8);
              (**(code **)(*local_14 + 0x24))(uVar3);
              thunk_FUN_0046e39e(uVar3,puVar9);
              *(undefined1 *)(in_ECX + 0x79) = 1;
              *(uint *)(in_ECX[0x65] + 0x98) = *(uint *)(in_ECX[0x65] + 0x98) | 4;
              *(uint *)(in_ECX[0x66] + 0x98) = *(uint *)(in_ECX[0x66] + 0x98) | 4;
              *(uint *)(in_ECX[0x67] + 0x98) = *(uint *)(in_ECX[0x67] + 0x98) | 4;
              FUN_007f1495(0);
              fVar8 = (float10)(**(code **)(*piVar7 + 0x30))(local_48);
              *(float *)(*(int *)(iVar2 + 0x10) + 0x14) = (float)fVar8;
              for (; local_44 != local_40; local_44 = local_44 + 2) {
                local_38 = *local_44;
                local_20 = (int *)0x0;
                local_18 = 0;
                ppiVar10 = &local_20;
                puVar9 = &local_38;
                local_34 = 0;
                local_30 = local_44[1];
                (**(code **)(*local_14 + 0x24))(puVar9,ppiVar10);
                thunk_FUN_0046e39e(puVar9,ppiVar10);
                local_c = local_20;
                local_8 = (int *)local_18;
                FUN_008332ee(&local_c);
                iVar5 = *(int *)(*(int *)(iVar2 + 0x10) + 0x20);
                local_24 = local_10 + *(float *)(*(int *)(iVar2 + 0x10) + 0x14);
                local_2c = *(undefined4 *)(iVar5 + -8);
                local_28 = *(undefined4 *)(iVar5 + -4);
                FUN_0084152c(&local_2c);
              }
              FUN_007f1567();
            }
            FUN_00824494();
            return 1;
          }
        }
      }
    }
    return 0;
  }
  return 0;
}


