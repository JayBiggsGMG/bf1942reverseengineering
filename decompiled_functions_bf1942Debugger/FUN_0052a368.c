/*
 * Program: BF1942_r.exe
 * Function: FUN_0052a368
 * Entry: 0052a368
 * Naming: address-based
 */


undefined4 FUN_0052a368(float param_1)

{
  char cVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int *in_ECX;
  int *piVar7;
  float10 fVar8;
  float fVar9;
  char *pcVar10;
  undefined4 uVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  float local_8;
  
  *(undefined1 *)(in_ECX + 4) = *(undefined1 *)((int)in_ECX + 0x11);
  if ((*(int **)(in_ECX[0xd] + 0x60) == (int *)0x0) ||
     (cVar1 = (**(code **)(**(int **)(in_ECX[0xd] + 0x60) + 0xcc))(), cVar1 == '\0')) {
    *(undefined1 *)((int)in_ECX + 0x11) = 0;
  }
  pfVar2 = (float *)(**(code **)(*(int *)in_ECX[0xd] + 0x34))();
  local_24 = *pfVar2;
  local_20 = pfVar2[1];
  local_1c = pfVar2[2];
  fVar8 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(local_24,local_1c);
  if (fVar8 <= (float10)local_20 - (float10)(float)in_ECX[0x51]) {
    *(undefined1 *)(in_ECX + 0x4c) = 0;
  }
  else {
    *(undefined1 *)(in_ECX + 4) = 1;
    *(undefined1 *)(in_ECX + 0x4c) = 1;
  }
  if (((char)in_ECX[0x44] != '\0') ||
     (piVar3 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1), local_c = piVar3,
     piVar3 == (int *)0x0)) goto LAB_0052aa76;
  fVar9 = (float)in_ECX[0x3a];
  in_ECX[0x3a] = (int)(param_1 + fVar9);
  if (1.0 <= param_1 + fVar9) {
    iVar4 = (**(code **)(**(int **)(in_ECX[0xd] + 0x4c) + 0xc))();
    if (iVar4 != 0x9493) {
      if (((float)in_ECX[0xe] < (float)in_ECX[0x3c] != ((float)in_ECX[0xe] == (float)in_ECX[0x3c]))
         && ((float)in_ECX[0x47] != 0.0)) {
        cVar1 = (**(code **)(*piVar3 + 0xec))();
        if (cVar1 != '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,"BFMaterialSystem\\Armor.cpp");
          piVar7 = *(int **)(in_ECX[0xd] + 0x4c);
          local_8 = (float)FUN_006018db(2,local_40,0x193,local_5c);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar7 + 0x14))();
          fVar9 = (float)in_ECX[0x47];
          pcVar10 = " : ";
          pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   ((int)local_8 + 0x40),"TBM: Critical damage : ");
          pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar9)
          ;
          pbVar6 = std::operator<<(pbVar6,pcVar10);
          std::operator<<(pbVar6,pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        }
        local_24 = 0.0;
        local_20 = 0.0;
        local_1c = 0.0;
        (**(code **)(*piVar3 + 0xf4))
                  (in_ECX[0xd],(float)in_ECX[0x47] * (float)in_ECX[0x3a],0xffffffff,0xffffffff,
                   0xffffffff,0,0,0,0xffffffff,0,1);
        piVar3 = local_c;
      }
      if (0.01 < (float)in_ECX[0x48]) {
        piVar7 = *(int **)(in_ECX[0xd] + 0x60);
        if (piVar7 == (int *)0x0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_5c,"BFMaterialSystem\\Armor.cpp");
          iVar4 = FUN_006018db(4,local_5c,0x19d,local_40);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                          "No physicsNodeComp!");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        }
        if ((*(char *)((int)in_ECX + 0x129) == '\x01') ||
           (cVar1 = (**(code **)(*piVar7 + 0xcc))(), cVar1 == '\x01')) {
          local_24 = 0.0;
          local_20 = 0.0;
          local_1c = 0.0;
          iVar4 = (**(code **)(*(int *)in_ECX[0xd] + 0x3c))();
          fVar8 = (float10)(**(code **)(*DAT_00c54448 + 0x54))
                                     (*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x38),
                                      &local_24);
          local_8 = (float)fVar8;
          fVar8 = (float10)(**(code **)(*(int *)in_ECX[0xd] + 0x44))();
          if ((float10)*(float *)(iVar4 + 0x34) - (fVar8 + fVar8) < (float10)local_8) {
            fVar8 = (float10)(**(code **)(*in_ECX + 0xfc))();
            if ((float10)local_8 + (float10)0.1 <= fVar8) {
              if (*(float *)(iVar4 + 0x14) < 0.3) {
                cVar1 = (**(code **)(*piVar3 + 0xec))();
                if (cVar1 != '\0') {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_40,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_5c,"BFMaterialSystem\\Armor.cpp");
                  piVar7 = *(int **)(in_ECX[0xd] + 0x4c);
                  uVar11 = 0x1ba;
                  goto LAB_0052a731;
                }
                goto LAB_0052a7a4;
              }
            }
            else if (local_24 * *(float *)(iVar4 + 0x10) +
                     local_20 * *(float *)(iVar4 + 0x14) + local_1c * *(float *)(iVar4 + 0x18) < 0.3
                    ) {
              cVar1 = (**(code **)(*piVar3 + 0xec))();
              if (cVar1 != '\0') {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_40,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_5c,"BFMaterialSystem\\Armor.cpp");
                piVar7 = *(int **)(in_ECX[0xd] + 0x4c);
                uVar11 = 0x1ae;
LAB_0052a731:
                local_8 = (float)FUN_006018db(2,local_5c,uVar11,local_40);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(**(code **)(*piVar7 + 0x14))();
                fVar9 = (float)in_ECX[0x48];
                pcVar10 = " : ";
                pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                         ((int)local_8 + 0x40),"TBM: Up side down damage : ");
                pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                   (pbVar6,fVar9);
                pbVar6 = std::operator<<(pbVar6,pcVar10);
                std::operator<<(pbVar6,pbVar5);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_5c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_40);
              }
LAB_0052a7a4:
              local_18 = 0;
              local_14 = 0;
              local_10 = 0;
              (**(code **)(*piVar3 + 0xf4))
                        (in_ECX[0xd],(float)in_ECX[0x48] * (float)in_ECX[0x3a],0xffffffff,0xffffffff
                         ,0xffffffff,0,0,0,0xffffffff,0,1);
              in_ECX[0x4b] = 0x14;
              piVar3 = local_c;
            }
          }
        }
      }
    }
    in_ECX[0x3a] = 0;
  }
  if (((char)in_ECX[4] == '\0') || ((char)in_ECX[0x38] == '\0')) {
    in_ECX[0x39] = in_ECX[0x3b];
  }
  else {
    fVar9 = (float)in_ECX[0x39];
    in_ECX[0x39] = (int)(fVar9 - param_1);
    if (fVar9 - param_1 < 0.0) {
      cVar1 = (**(code **)(*piVar3 + 0xec))();
      if (cVar1 != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_5c,"BFMaterialSystem\\Armor.cpp");
        piVar7 = *(int **)(in_ECX[0xd] + 0x4c);
        local_8 = (float)FUN_006018db(2,local_5c,0x1ce,local_40);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar7 + 0x14))();
        fVar9 = (float)in_ECX[0x49];
        pcVar10 = " : ";
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 ((int)local_8 + 0x40),"TBM: Water damage : ");
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar9);
        pbVar6 = std::operator<<(pbVar6,pcVar10);
        std::operator<<(pbVar6,pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      }
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      (**(code **)(*piVar3 + 0xf4))
                (in_ECX[0xd],in_ECX[0x49],0xffffffff,0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1);
      in_ECX[0x39] = 0x3f800000;
      piVar3 = local_c;
    }
  }
  if (((char)in_ECX[0x4c] == '\0') || ((char)in_ECX[0x4e] == '\0')) {
    in_ECX[0x4f] = in_ECX[0x50];
  }
  else {
    fVar9 = (float)in_ECX[0x4f];
    in_ECX[0x4f] = (int)(fVar9 - param_1);
    if (fVar9 - param_1 < 0.0) {
      cVar1 = (**(code **)(*piVar3 + 0xec))();
      if (cVar1 != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_5c,"BFMaterialSystem\\Armor.cpp");
        piVar7 = *(int **)(in_ECX[0xd] + 0x4c);
        local_8 = (float)FUN_006018db(2,local_5c,0x1de,local_40);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar7 + 0x14))();
        fVar9 = (float)in_ECX[0x4d];
        pcVar10 = " : ";
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 ((int)local_8 + 0x40),"TBM: DeepWater damage : ");
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar9);
        pbVar6 = std::operator<<(pbVar6,pcVar10);
        std::operator<<(pbVar6,pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      }
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      (**(code **)(*piVar3 + 0xf4))
                (in_ECX[0xd],in_ECX[0x4d],0xffffffff,0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1);
      in_ECX[0x4f] = 0x3f800000;
    }
  }
LAB_0052aa76:
  fVar9 = param_1;
  if ((char)in_ECX[0x4a] == '\0') {
    FUN_0052a157();
  }
  while (in_ECX[0x35] != in_ECX[0x36]) {
    in_ECX[in_ECX[0x35] + 0x25] = (int)((float)in_ECX[in_ECX[0x35] + 0x25] - fVar9);
    if (0.0 <= (float)in_ECX[in_ECX[0x35] + 0x25]) break;
    fVar9 = (float)in_ECX[in_ECX[0x35] + 0x25];
    in_ECX[0x35] = in_ECX[0x35] + 1U & 0xf;
    fVar9 = -fVar9;
  }
  if ((*(char *)((int)in_ECX + 0x129) == '\0') &&
     (iVar4 = (**(code **)(*(int *)in_ECX[0xd] + 0x34))(), (float)in_ECX[10] < *(float *)(iVar4 + 4)
     )) {
    iVar4 = (**(code **)(*(int *)in_ECX[0xd] + 0x34))();
    in_ECX[10] = *(int *)(iVar4 + 4);
  }
  iVar4 = (**(code **)(**(int **)(in_ECX[0xd] + 0x4c) + 0xc))();
  if ((iVar4 != 0x9493) || (*(char *)((int)in_ECX + 0x129) != '\0')) {
    in_ECX[0xb] = (int)((float)in_ECX[0xb] - param_1);
  }
  fVar9 = (float)in_ECX[0xb];
  if (fVar9 < 0.0) {
    in_ECX[5] = -1;
    in_ECX[0xb] = 0;
    *(undefined1 *)(in_ECX + 0xc) = 1;
  }
  *(undefined1 *)((int)in_ECX + 0x129) = 0;
  return CONCAT31((int3)(CONCAT22((short)((uint)iVar4 >> 0x10),
                                  (ushort)(fVar9 < 0.0) << 8 | (ushort)NAN(fVar9) << 10 |
                                  (ushort)(fVar9 == 0.0) << 0xe) >> 8),1);
}


