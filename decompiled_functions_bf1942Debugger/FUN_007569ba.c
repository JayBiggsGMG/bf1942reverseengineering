/*
 * Program: BF1942_r.exe
 * Function: FUN_007569ba
 * Entry: 007569ba
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00756bcc) */

float10 FUN_007569ba(float *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int *in_ECX;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  undefined2 local_5c;
  undefined1 local_5a;
  undefined2 local_59;
  undefined1 uStack_57;
  undefined2 local_56;
  undefined1 uStack_54;
  undefined2 local_50;
  undefined1 uStack_4e;
  undefined2 local_4d;
  undefined1 uStack_4b;
  undefined2 local_4a;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48;
  undefined2 local_47;
  undefined1 uStack_45;
  undefined2 local_44;
  undefined1 uStack_42;
  undefined2 local_41;
  undefined1 uStack_3f;
  undefined2 local_3e;
  undefined1 uStack_3c;
  undefined2 local_3b;
  undefined1 uStack_39;
  undefined2 local_38;
  undefined1 uStack_36;
  undefined2 local_35;
  undefined1 uStack_33;
  undefined2 local_32;
  undefined1 uStack_30;
  undefined2 local_2f;
  undefined1 uStack_2d;
  uint local_2c;
  int local_28;
  undefined1 local_24 [4];
  uint local_20;
  int local_1c;
  float local_18;
  undefined4 local_14;
  float fStack_10;
  float fStack_c;
  float local_8;
  
  cVar6 = (**(code **)(*DAT_00c549c4 + 0x144))(0xc);
  if (cVar6 == '\0') {
    return (float10)255.0;
  }
  if ((0.0 <= *param_1) && (0.0 <= param_1[2])) {
    local_18 = (float)in_ECX[0x2c];
    iVar7 = in_ECX[0x29] * (int)local_18;
    fVar4 = (float)iVar7;
    if (iVar7 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    if (*param_1 <= fVar4) {
      iVar7 = in_ECX[0x2d];
      iVar8 = iVar7 * in_ECX[0x29];
      fVar4 = (float)iVar8;
      if (iVar8 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      if (param_1[2] <= fVar4) {
        local_8 = (float)FUN_00921ea8();
        local_18 = (float)iVar7;
        local_2c = FUN_00921ea8();
        local_28 = FUN_00753923((uint)local_8 % (uint)in_ECX[0x29],local_2c % (uint)in_ECX[0x29]);
        local_14 = *param_1;
        fStack_10 = param_1[1];
        fStack_c = param_1[2];
        fVar11 = (float10)(**(code **)(*in_ECX + 0x48))(&local_14);
        if (fVar11 <= (float10)(float)in_ECX[0x3f]) {
          fVar11 = (float10)255.0;
          piVar3 = *(int **)(local_28 + 0x14);
          local_18 = (float)fVar11;
          if (piVar3 == (int *)0x0) {
            return fVar11;
          }
          if (*(int *)(local_28 + 0x18) == 0) {
            return fVar11;
          }
          iVar7 = (**(code **)(*piVar3 + 0x10))();
          if (iVar7 == 0xc) {
            local_20 = (**(code **)(*piVar3 + 0x30))();
            uVar9 = (**(code **)(*piVar3 + 0x34))();
            iVar7 = in_ECX[0x2c];
            fVar4 = (float)(iVar7 * (int)local_8);
            if (iVar7 * (int)local_8 < 0) {
              fVar4 = fVar4 + 4.2949673e+09;
            }
            local_8 = (float)iVar7;
            if (iVar7 < 0) {
              local_8 = local_8 + 4.2949673e+09;
            }
            iVar7 = in_ECX[0x2d];
            local_8 = (*param_1 - fVar4) / local_8;
            fVar4 = (float)(int)(iVar7 * local_2c);
            if ((int)(iVar7 * local_2c) < 0) {
              fVar4 = fVar4 + 4.2949673e+09;
            }
            fVar5 = (float)iVar7;
            if (iVar7 < 0) {
              fVar5 = fVar5 + 4.2949673e+09;
            }
            cVar6 = FUN_00755e57(local_28,local_8,(param_1[2] - fVar4) / fVar5);
            if (cVar6 != '\0') {
              local_18 = (float)(uVar9 >> 2);
              local_20 = local_20 >> 2;
              iVar7 = FUN_00921ea8();
              iVar7 = iVar7 * local_20;
              iVar8 = FUN_00921ea8();
              local_1c = 0;
              local_18 = 0.0;
              do {
                cVar6 = (**(code **)(*piVar3 + 0x28))(0,0xc,0,&local_1c,1);
              } while (cVar6 == '\0');
              memcpy(local_24,(void *)(local_1c + (iVar7 + iVar8) * 8),8);
              cVar6 = (**(code **)(*piVar3 + 0x2c))(0);
              if (cVar6 == '\0') {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (&local_48,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_78,"Engine\\GeomPatchTerrain\\PatchTerrain.cpp");
                iVar7 = FUN_006018db(4,local_78,0x347,&local_48);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40)
                                ,"Failed to unlock texture!!!");
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_78);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (&local_48);
              }
              FUN_00755f33(local_24,&local_14);
              iVar7 = (local_20 >> 0x1e) * 3;
              local_5c = *(undefined2 *)((int)&local_14 + iVar7);
              local_5a = *(undefined1 *)((int)&local_14 + iVar7 + 2);
              iVar7 = (local_20 >> 0x1c & 3) * 3;
              local_59 = *(undefined2 *)((int)&local_14 + iVar7);
              uStack_57 = *(undefined1 *)((int)&local_14 + iVar7 + 2);
              iVar7 = (local_20 >> 0x1a & 3) * 3;
              local_56 = *(undefined2 *)((int)&local_14 + iVar7);
              uStack_54 = *(undefined1 *)((int)&local_14 + iVar7 + 2);
              iVar7 = (local_20 >> 0x16 & 3) * 3;
              local_50 = *(undefined2 *)((int)&local_14 + iVar7);
              uStack_4e = *(undefined1 *)((int)&local_14 + iVar7 + 2);
              iVar7 = (local_20 >> 0x14 & 3) * 3;
              local_4d = *(undefined2 *)((int)&local_14 + iVar7);
              uStack_4b = *(undefined1 *)((int)&local_14 + iVar7 + 2);
              iVar7 = (local_20 >> 0x12 & 3) * 3;
              local_4a = *(undefined2 *)((int)&local_14 + iVar7);
              local_48 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)((int)&local_14 + iVar7 + 2);
              iVar7 = (local_20 >> 0x10 & 3) * 3;
              local_47 = *(undefined2 *)((int)&local_14 + iVar7);
              uStack_45 = *(undefined1 *)((int)&local_14 + iVar7 + 2);
              iVar7 = (local_20 >> 0xe & 3) * 3;
              local_44 = *(undefined2 *)((int)&local_14 + iVar7);
              uStack_42 = *(undefined1 *)((int)&local_14 + iVar7 + 2);
              iVar7 = (local_20 >> 0xc & 3) * 3;
              local_41 = *(undefined2 *)((int)&local_14 + iVar7);
              uStack_3f = *(undefined1 *)((int)&local_14 + iVar7 + 2);
              fVar11 = (float10)0;
              fVar14 = (float10)0;
              iVar7 = (local_20 >> 10 & 3) * 3;
              fVar12 = (float10)0;
              local_3e = *(undefined2 *)((int)&local_14 + iVar7);
              uStack_3c = *(undefined1 *)((int)&local_14 + iVar7 + 2);
              iVar7 = (local_20 >> 8 & 3) * 3;
              local_3b = *(undefined2 *)((int)&local_14 + iVar7);
              uStack_39 = *(undefined1 *)((int)&local_14 + iVar7 + 2);
              iVar7 = (local_20 >> 6 & 3) * 3;
              local_38 = *(undefined2 *)((int)&local_14 + iVar7);
              uStack_36 = *(undefined1 *)((int)&local_14 + iVar7 + 2);
              iVar7 = (local_20 >> 4 & 3) * 3;
              local_35 = *(undefined2 *)((int)&local_14 + iVar7);
              uStack_33 = *(undefined1 *)((int)&local_14 + iVar7 + 2);
              iVar7 = (local_20 >> 2 & 3) * 3;
              local_32 = *(undefined2 *)((int)&local_14 + iVar7);
              uStack_30 = *(undefined1 *)((int)&local_14 + iVar7 + 2);
              iVar7 = (local_20 & 3) * 3;
              local_2f = *(undefined2 *)((int)&local_14 + iVar7);
              uStack_2d = *(undefined1 *)((int)&local_14 + iVar7 + 2);
              pbVar10 = (byte *)((int)&local_5c + 1);
              iVar7 = 0x10;
              do {
                bVar2 = *pbVar10;
                pbVar1 = pbVar10 + 1;
                fVar11 = (float10)pbVar10[-1] + fVar11;
                pbVar10 = pbVar10 + 3;
                iVar7 = iVar7 + -1;
                fVar14 = (float10)bVar2 + fVar14;
                fVar12 = fVar12 + (float10)*pbVar1;
              } while (iVar7 != 0);
              fVar13 = (float10)0.0625;
              return fVar11 * fVar13 * (float10)0.3 +
                     fVar14 * fVar13 * (float10)0.59 + fVar12 * fVar13 * (float10)0.11;
            }
          }
          return (float10)local_18;
        }
      }
    }
  }
  return (float10)255.0;
}


