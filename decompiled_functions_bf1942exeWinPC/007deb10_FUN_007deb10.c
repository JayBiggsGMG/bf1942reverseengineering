// Function: FUN_007deb10
// Address: 007deb10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007deb10(int param_1,int *param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  float unaff_EBX;
  undefined4 unaff_ESI;
  float unaff_EDI;
  float10 fVar9;
  double dVar10;
  float local_19c;
  float fStack_198;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float local_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_150 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_148 [20];
  undefined1 auStack_134 [144];
  undefined1 auStack_a4 [160];
  
  if (*(int *)(param_1 + 0xc) != 0) {
    local_19c = *param_4;
    local_164 = local_19c + param_4[2];
    fVar9 = (float10)(**(code **)(*param_2 + 0x7c))(*(undefined4 *)(param_1 + 0x14));
    fStack_17c = param_4[2];
    fStack_190 = (float)fVar9;
    fStack_184 = *param_4;
    fStack_180 = param_4[1];
    iVar8 = *(int *)(param_1 + 0x14);
    fVar1 = (float)(fVar9 + (float10)fStack_198);
    fStack_178 = param_4[3];
    fStack_174 = param_4[4];
    fVar2 = *(float *)(param_1 + 0x1c);
    fStack_170 = 0.0;
    local_19c = (float)((uint)local_19c & 0xffffff);
    fStack_18c = 1.0;
    if (*(uint *)(iVar8 + 0x1c) < 0x10) {
      pcVar5 = (char *)(iVar8 + 8);
    }
    else {
      pcVar5 = *(char **)(iVar8 + 8);
    }
    fStack_188 = fVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_148,pcVar5)
    ;
    pcVar5 = ".dif";
    do {
      pcVar6 = pcVar5;
      pcVar5 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      (abStack_148,".dif",0,(uint)(pcVar6 + -0x91c844));
    if (uVar7 != *(uint *)npos_exref) {
      fStack_18c = *(float *)(*(int *)(*(int *)(param_1 + 0x14) + 0x28) + 0x1c);
    }
    fVar3 = _DAT_008c53c8 / fStack_18c;
    iVar8 = (**(code **)(**(int **)(param_1 + 0xc) + 100))(param_2,fVar2);
    while (iVar8 != 0) {
      if (iVar8 == 0xd) {
        if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
          fStack_190 = *(float *)(param_1 + 0x20);
        }
        break;
      }
      (**(code **)(*param_2 + 0x74))(iVar8,*(undefined4 *)(param_1 + 0x14),&local_164);
      fStack_184 = fStack_160;
      fStack_180 = fStack_158;
      if (fVar3 == _DAT_008c53c8) {
        fStack_188 = unaff_EBX - fStack_154;
        fStack_18c = unaff_EDI;
      }
      else {
        fVar2 = fVar3 * unaff_EDI;
        fStack_174 = fVar3 * unaff_EBX;
        fVar9 = (float10)_CIfmod();
        if ((float10)_DAT_008d1a58 <= fVar9) {
          fVar2 = fVar2 + _DAT_008c53c8;
        }
        dVar10 = floor((double)fVar2);
        unaff_EDI = (float)dVar10 * local_19c;
        fStack_18c = unaff_EDI;
        fVar9 = (float10)_CIfmod();
        if (fVar9 < (float10)_DAT_008d1a58) {
          fStack_16c = fStack_154;
          dVar10 = floor((double)fStack_174);
          fVar2 = fStack_16c;
        }
        else {
          fStack_168 = fStack_154;
          dVar10 = floor((double)(fStack_174 + _DAT_008c53c8));
          fVar2 = fStack_168;
        }
        fStack_188 = (float)dVar10 * local_19c - fVar2 * local_19c;
      }
      if (fStack_170 <= unaff_EDI) break;
      FUN_004681c0(&fStack_18c,param_4);
      if (((*(int *)(param_1 + 8) == 0) || (*(char *)(*(int *)(param_1 + 8) + 0x19) == '\0')) &&
         (cVar4 = FUN_007ed780(param_2,iVar8,*(undefined4 *)(param_1 + 0x14),fStack_178,auStack_a4),
         cVar4 == '\0')) goto LAB_007deeae;
      if (((fStack_190 == *(float *)(param_1 + 0x20)) &&
          (_DAT_008c41ac <= *(float *)(param_1 + 0x24))) && (*(char *)(param_1 + 0x28) != '\0')) {
        fStack_188 = unaff_EBX - fVar1;
        fStack_184 = 2.0;
        fStack_180 = fVar1;
        FUN_004681c0(&fStack_18c,0);
        FUN_007ed7e0(param_2,0,auStack_134);
        unaff_ESI = 0x1000000;
      }
      fStack_178 = (float)((int)fStack_178 + 1);
      fStack_190 = (float)((int)fStack_190 + 1);
      unaff_EDI = fStack_15c + fStack_160 + local_164 + unaff_EDI;
      iVar8 = (**(code **)(**(int **)(param_1 + 0xc) + 100))();
    }
    if (((fStack_190 == *(float *)(param_1 + 0x20)) && (_DAT_008c41ac <= *(float *)(param_1 + 0x24))
        ) && (*(char *)(param_1 + 0x28) != '\0')) {
      fStack_188 = unaff_EBX - fVar1;
      fStack_184 = 2.0;
      fStack_18c = unaff_EDI;
      fStack_180 = fVar1;
      FUN_004681c0(&fStack_18c,0);
      FUN_007ed7e0(param_2,0,auStack_134);
    }
LAB_007deeae:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_150);
  }
  return;
}


