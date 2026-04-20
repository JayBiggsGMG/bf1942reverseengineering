/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SyncGLState
 * Entry: 0001f07c
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SyncGLState() */

void __thiscall IDirect3DDevice8_Mac::SyncGLState(IDirect3DDevice8_Mac *this)

{
  float fVar1;
  IDirect3DBaseTexture8_Mac *pIVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  IDirect3DDevice8_Mac IVar7;
  ulong uVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  pair *ppVar12;
  uint uVar13;
  ulong uVar14;
  int iVar15;
  GLStageState *pGVar16;
  IDirect3DDevice8_Mac *pIVar17;
  IDirect3DDevice8_Mac *pIVar18;
  ulong uVar19;
  double dVar20;
  double dVar21;
  long in_stack_ffffff58;
  char local_70 [8];
  undefined4 local_68;
  undefined4 uStack_64;
  
  dVar21 = 4503599627370496.0;
  pGVar16 = (GLStageState *)(this + 0x49c);
  pIVar17 = this + 0xfc;
  bVar6 = true;
  pIVar18 = this;
  for (uVar19 = 0; (int)uVar19 < *(int *)(this + 0xd24); uVar19 = uVar19 + 1) {
    pIVar2 = *(IDirect3DBaseTexture8_Mac **)(pIVar18 + 0xdc);
    lVar4 = (1 - (ulonglong)*(uint *)(pIVar17 + 4) | (ulonglong)*(uint *)(pIVar17 + 4) - 1) << 0x20;
    lVar5 = (1 - (ulonglong)*(uint *)(pIVar17 + 0x10) | (ulonglong)*(uint *)(pIVar17 + 0x10) - 1) <<
            0x20;
    IVar7 = (IDirect3DDevice8_Mac)0x0;
    if ((bVar6) &&
       ((((pIVar2 != (IDirect3DBaseTexture8_Mac *)0x0 && (*(int *)(this + 0x6ae4) != 0)) ||
         (lVar4 < 0)) || (lVar5 < 0)))) {
      IVar7 = (IDirect3DDevice8_Mac)0x1;
    }
    this[uVar19 + 0xcfc] = IVar7;
    MacSelectTextureUnit(this,uVar19);
    if (this[uVar19 + 0xcfc] == (IDirect3DDevice8_Mac)0x0) {
      MacSetEnabled(this,pGVar16,0xde0,'\0');
      MacSetEnabled(this,pGVar16,0xde1,'\0');
      MacSetEnabled(this,pGVar16,0x806f,'\0');
      MacSetEnabled(this,pGVar16,0x8513,'\0');
      bVar6 = false;
    }
    else {
      if (pIVar2 == (IDirect3DBaseTexture8_Mac *)0x0) {
        iVar15 = 0xde1;
        uVar3 = DAT_0097f0f8;
      }
      else {
        iVar15 = *(int *)(pIVar2 + 0x1c);
        uVar3 = *(undefined4 *)(pIVar2 + 0x44);
      }
      MacSetEnabled(this,pGVar16,0xde0,(uchar)((ulonglong)(LZCOUNT(0xde0 - iVar15) << 0x20) >> 0x25)
                   );
      MacSetEnabled(this,pGVar16,0xde1,(uchar)((ulonglong)(LZCOUNT(0xde1 - iVar15) << 0x20) >> 0x25)
                   );
      MacSetEnabled(this,pGVar16,0x806f,
                    (uchar)((ulonglong)(LZCOUNT(0x806f - iVar15) << 0x20) >> 0x25));
      MacSetEnabled(this,pGVar16,0x8513,
                    (uchar)((ulonglong)(LZCOUNT(0x8513 - iVar15) << 0x20) >> 0x25));
      MacBindTexture(this,iVar15,uVar3,1);
      if (pIVar2 != (IDirect3DBaseTexture8_Mac *)0x0) {
        dVar20 = (double)*(float *)(pIVar17 + 0x4c);
        if ((this[0x76fa] != (IDirect3DDevice8_Mac)0x0) &&
           (dVar20 != (double)*(float *)(pGVar16 + 0x68))) {
          _glTexEnvf(dVar20,0x8500,0x8501);
          *(float *)(pGVar16 + 0x68) = (float)dVar20;
        }
        local_70[0] = '\0';
        uVar8 = MacD3DToGLTexFilter(this,*(undefined4 *)(pIVar17 + 0x40),local_70);
        pcVar9 = (char *)MacD3DToGLTexFilter(this,*(undefined4 *)(pIVar17 + 0x44),local_70);
        if (local_70[0] == '\0') {
          fVar1 = 1.0;
        }
        else {
          uStack_64 = *(undefined4 *)(pIVar17 + 0x54);
          local_68 = 0x43300000;
          fVar1 = (float)((double)CONCAT44(0x43300000,uStack_64) - dVar21);
        }
        if ((1 < *(uint *)(pIVar2 + 0x28)) && (iVar15 = *(int *)(pIVar17 + 0x48), iVar15 != 0)) {
          if (iVar15 == 2) {
            pcVar9 = &UNK_00002703 +
                     ((int)~((uint)(pcVar9 + -0x2600) |
                            (uint)(
                                  "/System/Library/Frameworks/Carbon.framework/Versions/A/Frameworks/SpeechRecognition.framework/Versions/A/SpeechRecognition"
                                  + (0x60 - (int)pcVar9))) >> 0x1f);
          }
          else if ((iVar15 < 2) && (0 < iVar15)) {
            if (pcVar9 == "rsions/A/SpeechRecognition") {
              pcVar9 = "works/Ink.framework/Versions/A/Ink";
            }
            else {
              pcVar9 = "orks/Ink.framework/Versions/A/Ink";
            }
          }
        }
        MacSetTextureFilter(this,pIVar2,uVar8,(ulong)pcVar9,fVar1);
        _glTexParameteri(*(undefined4 *)(pIVar2 + 0x1c),0x813c,*(undefined4 *)(pIVar17 + 0x50));
        uVar8 = MacD3DToGLTexWrap(this,*(undefined4 *)(pIVar17 + 0x34));
        uVar10 = MacD3DToGLTexWrap(this,*(undefined4 *)(pIVar17 + 0x38));
        uVar11 = 0;
        if ((*(int *)(pIVar2 + 0x1c) == 0x806f) || (*(int *)(pIVar2 + 0x1c) == 0x8513)) {
          uVar11 = MacD3DToGLTexWrap(this,*(undefined4 *)(pIVar17 + 100));
        }
        MacSetTextureWrap(this,pIVar2,uVar8,uVar10,uVar11);
      }
      if ((lVar4 < 0) || (lVar5 < 0)) {
        if (*(int *)(pGVar16 + 0x20) != 0x8570) {
          _glTexEnvi("Versions/A/HIServices",
                     "/System/Library/Frameworks/ApplicationServices.framework/Versions/A/Frameworks/LangAnalysis.framework/Versions/A/LangAnalysis"
                     ,0x8570);
          *(undefined4 *)(pGVar16 + 0x20) = 0x8570;
        }
        if (lVar4 < 0) {
          if (-1 < lVar5) {
            MacSetAlphaCombine((GLStageState *)this,(ulong)pGVar16,0x1e01,0x8578,0,0,0x302,0,
                               in_stack_ffffff58);
          }
        }
        else {
          MacSetColorCombine((GLStageState *)this,(ulong)pGVar16,0x1e01,0x8578,0,0,0x300,0,
                             in_stack_ffffff58);
        }
      }
      else if (*(char **)(pGVar16 + 0x20) !=
               "pplicationServices.framework/Versions/A/Frameworks/PrintCore.framework/Versions/A/PrintCore"
              ) {
        _glTexEnvi("Versions/A/HIServices",
                   "/System/Library/Frameworks/ApplicationServices.framework/Versions/A/Frameworks/LangAnalysis.framework/Versions/A/LangAnalysis"
                   ,
                   "pplicationServices.framework/Versions/A/Frameworks/PrintCore.framework/Versions/A/PrintCore"
                  );
        *(char **)(pGVar16 + 0x20) =
             "pplicationServices.framework/Versions/A/Frameworks/PrintCore.framework/Versions/A/PrintCore"
        ;
      }
      if (lVar4 < 0) {
        uVar8 = MacD3DToGLArg(this,*(uint *)(pIVar17 + 8) & 0xf);
        uVar10 = MacD3DToGLArg(this,*(uint *)(pIVar17 + 0xc) & 0xf);
        uVar11 = (*(uint *)(pIVar17 + 8) >> 4 & 1) + 0x300;
        uVar14 = (*(uint *)(pIVar17 + 0xc) >> 4 & 1) + 0x300;
        if ((uVar8 == 0x8576) || (uVar10 == 0x8576)) {
          ppVar12 = std::
                    __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                    ::find_or_insert<unsigned_long,unsigned_long>
                              ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                                *)(this + 0xd30),(ulong *)&DAT_008f1aa0);
          MacSetConstColor(this,uVar19,*(ulong *)(ppVar12 + 4));
        }
        switch(*(undefined4 *)(pIVar17 + 4)) {
        case 2:
          MacSetColorCombine((GLStageState *)this,(ulong)pGVar16,0x1e01,uVar8,0,0,uVar11,0,
                             in_stack_ffffff58);
          break;
        case 3:
          MacSetColorCombine((GLStageState *)this,(ulong)pGVar16,0x1e01,uVar10,0,0,uVar14,0,
                             in_stack_ffffff58);
          break;
        case 4:
          MacSetColorCombine((GLStageState *)this,(ulong)pGVar16,0x2100,uVar8,uVar10,0,uVar11,uVar14
                             ,in_stack_ffffff58);
          break;
        case 5:
          MacSetColorCombine((GLStageState *)this,(ulong)pGVar16,0x2100,uVar8,uVar10,0,uVar11,uVar14
                             ,in_stack_ffffff58);
          break;
        case 6:
          MacSetColorCombine((GLStageState *)this,(ulong)pGVar16,0x2100,uVar8,uVar10,0,uVar11,uVar14
                             ,in_stack_ffffff58);
          break;
        case 7:
          MacSetColorCombine((GLStageState *)this,(ulong)pGVar16,0x104,uVar8,uVar10,0,uVar11,uVar14,
                             in_stack_ffffff58);
          break;
        case 8:
          MacSetColorCombine((GLStageState *)this,(ulong)pGVar16,0x8574,uVar8,uVar10,0,uVar11,uVar14
                             ,in_stack_ffffff58);
          break;
        case 9:
          MacSetColorCombine((GLStageState *)this,(ulong)pGVar16,0x8574,uVar8,uVar10,0,uVar11,uVar14
                             ,in_stack_ffffff58);
          break;
        case 10:
          MacSetColorCombine((GLStageState *)this,(ulong)pGVar16,0x84e7,uVar8,uVar10,0,uVar11,uVar14
                             ,in_stack_ffffff58);
          break;
        case 0xc:
          MacSetColorCombine((GLStageState *)this,(ulong)pGVar16,0x8575,uVar8,uVar10,0x8577,uVar11,
                             uVar14,in_stack_ffffff58);
          break;
        case 0xd:
          MacSetColorCombine((GLStageState *)this,(ulong)pGVar16,0x8575,uVar8,uVar10,0x1702,uVar11,
                             uVar14,in_stack_ffffff58);
          break;
        case 0xe:
          MacSetColorCombine((GLStageState *)this,(ulong)pGVar16,0x8575,uVar8,uVar10,0x8576,uVar11,
                             uVar14,in_stack_ffffff58);
          ppVar12 = std::
                    __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                    ::find_or_insert<unsigned_long,unsigned_long>
                              ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                                *)(this + 0xd30),(ulong *)&DAT_008f1aa4);
          MacSetConstColor(this,uVar19,*(ulong *)(ppVar12 + 4));
          break;
        case 0x10:
          MacSetColorCombine((GLStageState *)this,(ulong)pGVar16,0x8744,uVar10,uVar8,0x8578,uVar14,
                             uVar11,in_stack_ffffff58);
          break;
        case 0x18:
          MacSetColorCombine((GLStageState *)this,(ulong)pGVar16,0x86af,uVar8,uVar10,0,uVar11,uVar14
                             ,in_stack_ffffff58);
        }
      }
      if (lVar5 < 0) {
        uVar8 = MacD3DToGLArg(this,*(uint *)(pIVar17 + 0x14) & 0xf);
        uVar10 = MacD3DToGLArg(this,*(uint *)(pIVar17 + 0x18) & 0xf);
        uVar11 = (*(uint *)(pIVar17 + 0x14) >> 4 & 1) + 0x302;
        uVar14 = (*(uint *)(pIVar17 + 0x18) >> 4 & 1) + 0x302;
        if ((uVar8 == 0x8576) || (uVar10 == 0x8576)) {
          ppVar12 = std::
                    __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                    ::find_or_insert<unsigned_long,unsigned_long>
                              ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                                *)(this + 0xd30),(ulong *)&DAT_008f1aa8);
          MacSetConstColor(this,uVar19,*(ulong *)(ppVar12 + 4));
        }
        switch(*(undefined4 *)(pIVar17 + 0x10)) {
        case 2:
          MacSetAlphaCombine((GLStageState *)this,(ulong)pGVar16,0x1e01,uVar8,0,0,uVar11,0,
                             in_stack_ffffff58);
          break;
        case 3:
          MacSetAlphaCombine((GLStageState *)this,(ulong)pGVar16,0x1e01,uVar10,0,0,uVar14,0,
                             in_stack_ffffff58);
          break;
        case 4:
          MacSetAlphaCombine((GLStageState *)this,(ulong)pGVar16,0x2100,uVar8,uVar10,0,uVar11,uVar14
                             ,in_stack_ffffff58);
          break;
        case 5:
          MacSetAlphaCombine((GLStageState *)this,(ulong)pGVar16,0x2100,uVar8,uVar10,0,uVar11,uVar14
                             ,in_stack_ffffff58);
          break;
        case 6:
          MacSetAlphaCombine((GLStageState *)this,(ulong)pGVar16,0x2100,uVar8,uVar10,0,uVar11,uVar14
                             ,in_stack_ffffff58);
          break;
        case 7:
          MacSetAlphaCombine((GLStageState *)this,(ulong)pGVar16,0x104,uVar8,uVar10,0,uVar11,uVar14,
                             in_stack_ffffff58);
          break;
        case 8:
          MacSetAlphaCombine((GLStageState *)this,(ulong)pGVar16,0x8574,uVar8,uVar10,0,uVar11,uVar14
                             ,in_stack_ffffff58);
          break;
        case 9:
          MacSetAlphaCombine((GLStageState *)this,(ulong)pGVar16,0x8574,uVar8,uVar10,0,uVar11,uVar14
                             ,in_stack_ffffff58);
          break;
        case 10:
          MacSetAlphaCombine((GLStageState *)this,(ulong)pGVar16,0x84e7,uVar8,uVar10,0,uVar11,uVar14
                             ,in_stack_ffffff58);
          break;
        case 0xc:
          MacSetAlphaCombine((GLStageState *)this,(ulong)pGVar16,0x8575,uVar8,uVar10,0x8577,uVar11,
                             uVar14,in_stack_ffffff58);
          break;
        case 0xd:
          MacSetAlphaCombine((GLStageState *)this,(ulong)pGVar16,0x8575,uVar8,uVar10,0x1702,uVar11,
                             uVar14,in_stack_ffffff58);
          break;
        case 0xe:
          MacSetAlphaCombine((GLStageState *)this,(ulong)pGVar16,0x8575,uVar8,uVar10,0x8576,uVar11,
                             uVar14,in_stack_ffffff58);
          ppVar12 = std::
                    __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                    ::find_or_insert<unsigned_long,unsigned_long>
                              ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                                *)(this + 0xd30),(ulong *)&DAT_008f1aac);
          MacSetConstColor(this,uVar19,*(ulong *)(ppVar12 + 4));
          break;
        case 0x10:
          MacSetAlphaCombine((GLStageState *)this,(ulong)pGVar16,0x8744,uVar10,uVar8,0x8578,uVar14,
                             uVar11,in_stack_ffffff58);
        }
      }
    }
    pGVar16 = pGVar16 + 0x10c;
    pIVar17 = pIVar17 + 0x74;
    pIVar18 = pIVar18 + 4;
  }
  uVar13 = *(uint *)(this + 0xd8);
  IVar7 = this[0xe24];
  if ((uVar13 == 0) && (*(int *)(this + 200) != 0)) {
    uVar13 = *(uint *)(*(int *)(this + 200) + 0x28);
  }
  if (((longlong)
       ((-(ulonglong)*(uint *)(this + 0x6ae0) | (ulonglong)*(uint *)(this + 0x6ae0)) << 0x20) < 0)
     || ((uVar13 & 0xe) == 4)) {
    IVar7 = (IDirect3DDevice8_Mac)0x0;
  }
  if (*(int *)(this + 0x6ae4) != 0) {
    IVar7 = (IDirect3DDevice8_Mac)0x0;
  }
  if (IVar7 == (IDirect3DDevice8_Mac)0x0) {
    if (this[0xe25] != (IDirect3DDevice8_Mac)0x0) {
      _glDisable(0xb50);
    }
    this[0xe25] = (IDirect3DDevice8_Mac)0x0;
  }
  else {
    if (this[0xe25] == (IDirect3DDevice8_Mac)0x0) {
      _glEnable(0xb50);
    }
    this[0xe25] = (IDirect3DDevice8_Mac)0x1;
  }
  return;
}


