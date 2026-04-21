/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetRenderState
 * Entry: 00019c14
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetRenderState(_D3DRENDERSTATETYPE, unsigned long) */

undefined8 __thiscall
IDirect3DDevice8_Mac::SetRenderState(IDirect3DDevice8_Mac *this,ulong param_2,ulonglong param_3)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  pair *ppVar5;
  undefined8 uVar4;
  float fVar6;
  int iVar7;
  double dVar8;
  float fStack00000020;
  ulong local_40 [2];
  undefined4 local_38;
  float fStack_34;
  undefined4 local_30;
  float fStack_2c;
  
  fVar6 = (float)param_3;
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  bVar3 = false;
  fStack00000020 = fVar6;
  if (this[0xe49] == (IDirect3DDevice8_Mac)0x0) {
    local_40[0] = param_2;
    ppVar5 = std::
             __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
             ::find_or_insert<unsigned_long,unsigned_long>
                       ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                         *)(this + 0xd30),local_40);
    *(float *)(ppVar5 + 4) = fVar6;
    bVar1 = (byte)(param_3 >> 0x18);
    uVar2 = (ushort)(param_3 >> 0x10);
    switch(param_2) {
    case 7:
      if ((param_3 & 0xffffffff) == 1) {
        _glEnable(0xb71);
        this[0xe40] = (IDirect3DDevice8_Mac)0x1;
      }
      else {
        _glDisable(0xb71);
        this[0xe40] = (IDirect3DDevice8_Mac)0x0;
      }
      break;
    case 8:
      _glPolygonMode(0x408,ZEXT48(&UNK_00001aff) + param_3);
      break;
    case 9:
      _glShadeModel("works/CoreFoundation.framework/Versions/A/CoreFoundation" +
                    ((int)~((int)fVar6 - 1U | 1U - (int)fVar6) >> 0x1f));
      break;
    default:
      return 0;
    case 0xe:
      this[0xe48] = (IDirect3DDevice8_Mac)((byte)((byte)(-param_3 >> 0x18) | bVar1) >> 7);
      if ((param_3 & 0xffffffff) == 0) {
        _glDepthMask(0);
      }
      else {
        _glDepthMask(1);
      }
      break;
    case 0xf:
      if ((param_3 & 0xffffffff) == 0) {
        _glDisable(0xbc0);
        this[0xe0d] = (IDirect3DDevice8_Mac)0x0;
      }
      else {
        _glEnable(0xbc0);
        this[0xe0d] = (IDirect3DDevice8_Mac)0x1;
      }
      break;
    case 0x10:
    case 0x1e:
    case 0x23:
    case 0x28:
    case 0x30:
    case 0x88:
    case 0x97:
    case 0x98:
    case 0x9a:
    case 0x9b:
    case 0x9c:
    case 0x9d:
    case 0x9e:
    case 0x9f:
    case 0xa0:
    case 0xa1:
    case 0xa6:
    case 0xa7:
      break;
    case 0x13:
      switch(fVar6) {
      case 1.4013e-45:
        *(undefined4 *)(this + 0xe18) = 0;
        break;
      case 2.8026e-45:
        *(undefined4 *)(this + 0xe18) = 1;
        break;
      case 7.00649e-45:
        *(undefined4 *)(this + 0xe18) = 0x302;
        break;
      case 8.40779e-45:
        *(undefined4 *)(this + 0xe18) = 0x303;
        break;
      case 9.80909e-45:
        *(undefined4 *)(this + 0xe18) = 0x304;
        break;
      case 1.26117e-44:
        *(undefined4 *)(this + 0xe18) = 0x306;
        break;
      case 1.4013e-44:
        *(undefined4 *)(this + 0xe18) = 0x307;
      }
      bVar3 = true;
      break;
    case 0x14:
      switch(fVar6) {
      case 1.4013e-45:
        *(undefined4 *)(this + 0xe1c) = 0;
        break;
      case 2.8026e-45:
        *(undefined4 *)(this + 0xe1c) = 1;
        break;
      case 4.2039e-45:
        *(undefined4 *)(this + 0xe1c) = 0x300;
        break;
      case 5.60519e-45:
        *(undefined4 *)(this + 0xe1c) = 0x301;
        break;
      case 7.00649e-45:
        *(undefined4 *)(this + 0xe1c) = 0x302;
        break;
      case 8.40779e-45:
        *(undefined4 *)(this + 0xe1c) = 0x303;
        break;
      case 9.80909e-45:
        *(undefined4 *)(this + 0xe1c) = 0x304;
        break;
      case 1.4013e-44:
        *(undefined4 *)(this + 0xe1c) = 0x307;
      }
      bVar3 = true;
      break;
    case 0x16:
      if (fVar6 == 2.8026e-45) {
        *(undefined4 *)(this + 0xe20) = 0x901;
      }
      else if ((int)fVar6 < 2) {
        if (0 < (int)fVar6) {
          *(undefined4 *)(this + 0xe20) = 0;
        }
      }
      else if ((int)fVar6 < 4) {
        *(undefined4 *)(this + 0xe20) = 0x900;
      }
      if (*(int *)(this + 0xe20) == 0) {
        _glDisable(0xb44);
      }
      else {
        _glEnable(0xb44);
        _glFrontFace(*(undefined4 *)(this + 0xe20));
      }
      break;
    case 0x17:
      *(uint *)(this + 0xe44) = (int)fVar6 + 0x1ff;
      _glDepthFunc();
      break;
    case 0x18:
      *(float *)(this + 0xe14) =
           (float)((double)CONCAT44(local_38,fVar6) - 4503599627370496.0) / 255.0;
      fStack_34 = fVar6;
      _glAlphaFunc(*(undefined4 *)(this + 0xe10));
      break;
    case 0x19:
      *(uint *)(this + 0xe10) = (int)fVar6 + 0x1ff;
      _glAlphaFunc((double)*(float *)(this + 0xe14));
      break;
    case 0x1a:
      if ((param_3 & 0xffffffff) == 0) {
        _glDisable(0xbd0);
      }
      else {
        _glEnable(0xbd0);
      }
      break;
    case 0x1b:
      if ((param_3 & 0xffffffff) == 0) {
        _glDisable(0xbe2);
        this[0xe0c] = (IDirect3DDevice8_Mac)0x0;
      }
      else {
        _glEnable(0xbe2);
        this[0xe0c] = (IDirect3DDevice8_Mac)0x1;
      }
      break;
    case 0x1c:
      if ((param_3 & 0xffffffff) == 0) {
        _glDisable(0xb60);
        this[0xe26] = (IDirect3DDevice8_Mac)0x0;
      }
      else {
        _glEnable(0xb60);
        this[0xe26] = (IDirect3DDevice8_Mac)0x1;
      }
      break;
    case 0x1d:
      if ((param_3 & 0xffffffff) == 0) {
        _glDisable(0x8458);
        _glMaterialfv(0x408,0x1202,&DAT_0097f0d8);
        _glMaterialf(0,0x408,0x1601);
      }
      else {
        _glEnable(0x8458);
        _glMaterialfv(0x408,0x1202,this + 0x8c);
        _glMaterialf((double)*(float *)(this + 0xac),0x408,0x1601);
      }
      this[0x6ab1] = (IDirect3DDevice8_Mac)((byte)((byte)(-param_3 >> 0x18) | bVar1) >> 7);
      break;
    case 0x22:
      fStack_2c = (float)((uint)fVar6 >> 8 & 0xff);
      fStack_34 = (float)((uint)fVar6 & 0xff);
      *(float *)(this + 0xe28) =
           (float)((double)CONCAT44(local_30,(uint)bVar1) - 4503599627370496.0) / 255.0;
      *(float *)(this + 0xe2c) =
           (float)((double)(CONCAT44(local_38,(uint)uVar2) & 0xffffffff000000ff) -
                  4503599627370496.0) / 255.0;
      *(float *)(this + 0xe30) =
           (float)((double)(CONCAT44(local_30,(uint)fVar6 >> 8) & 0xffffffff000000ff) -
                  4503599627370496.0) / 255.0;
      *(float *)(this + 0xe34) =
           (float)((double)(CONCAT44(local_38,fVar6) & 0xffffffff000000ff) - 4503599627370496.0) /
           255.0;
      _glFogfv(0xb66,this + 0xe28);
      break;
    case 0x24:
      dVar8 = (double)fStack00000020;
      if ((dVar8 < 0.0) && (DAT_008f1a64 == '\0')) {
        DAT_0097f0fc = (float)-dVar8;
        dVar8 = 0.0;
      }
      _glFogf(dVar8,0xb63);
      break;
    case 0x25:
      _glFogf((double)fStack00000020,0xb64);
      break;
    case 0x26:
      _glFogf((double)fStack00000020,0xb62);
      break;
    case 0x2f:
      *(float *)(this + 0xe3c) = fVar6;
      if ((param_3 & 0xffffffff) == 0) {
        _glDisable(0x8037);
      }
      else {
        _glEnable(0x8037);
        fStack_2c = fVar6;
        _glPolygonOffset(0xc008000000000000,
                         -(double)(float)((double)CONCAT44(local_30,fVar6) - 4503599627370496.0));
      }
      break;
    case 0x34:
      this[0xe4a] = (IDirect3DDevice8_Mac)((byte)((byte)(-param_3 >> 0x18) | bVar1) >> 7);
      if ((param_3 & 0xffffffff) == 0) {
        _glStencilOp(0x1e00,0x1e00,0x1e00);
        _glStencilFunc(0x207,0,0);
        _glDisable(0xb90);
      }
      else {
        _glEnable(0xb90);
      }
      break;
    case 0x35:
      switch(fVar6) {
      case 1.4013e-45:
        *(undefined4 *)(this + 0xe4c) = 0x1e00;
        break;
      case 2.8026e-45:
        *(undefined4 *)(this + 0xe4c) = 0;
        break;
      case 4.2039e-45:
        *(undefined **)(this + 0xe4c) = &DAT_00001e01;
        break;
      case 5.60519e-45:
        *(undefined **)(this + 0xe4c) = &DAT_00001e02;
        break;
      case 7.00649e-45:
        *(char **)(this + 0xe4c) = "s/libGLU.dylib";
        break;
      case 8.40779e-45:
        *(undefined4 *)(this + 0xe4c) = 0x150a;
        break;
      case 9.80909e-45:
        *(undefined **)(this + 0xe4c) = &DAT_00001e02;
        break;
      case 1.12104e-44:
        *(char **)(this + 0xe4c) = "s/libGLU.dylib";
      }
      break;
    case 0x36:
      switch(fVar6) {
      case 1.4013e-45:
        *(undefined4 *)(this + 0xe50) = 0x1e00;
        break;
      case 2.8026e-45:
        *(undefined4 *)(this + 0xe50) = 0;
        break;
      case 4.2039e-45:
        *(undefined **)(this + 0xe50) = &DAT_00001e01;
        break;
      case 5.60519e-45:
        *(undefined **)(this + 0xe50) = &DAT_00001e02;
        break;
      case 7.00649e-45:
        *(char **)(this + 0xe50) = "s/libGLU.dylib";
        break;
      case 8.40779e-45:
        *(undefined4 *)(this + 0xe50) = 0x150a;
        break;
      case 9.80909e-45:
        *(undefined **)(this + 0xe50) = &DAT_00001e02;
        break;
      case 1.12104e-44:
        *(char **)(this + 0xe50) = "s/libGLU.dylib";
      }
      break;
    case 0x37:
      switch(fVar6) {
      case 1.4013e-45:
        *(undefined4 *)(this + 0xe54) = 0x1e00;
        break;
      case 2.8026e-45:
        *(undefined4 *)(this + 0xe54) = 0;
        break;
      case 4.2039e-45:
        *(undefined **)(this + 0xe54) = &DAT_00001e01;
        break;
      case 5.60519e-45:
        *(undefined **)(this + 0xe54) = &DAT_00001e02;
        break;
      case 7.00649e-45:
        *(char **)(this + 0xe54) = "s/libGLU.dylib";
        break;
      case 8.40779e-45:
        *(undefined4 *)(this + 0xe54) = 0x150a;
        break;
      case 9.80909e-45:
        *(undefined **)(this + 0xe54) = &DAT_00001e02;
        break;
      case 1.12104e-44:
        *(char **)(this + 0xe54) = "s/libGLU.dylib";
      }
      _glStencilOp(*(undefined4 *)(this + 0xe4c),*(undefined4 *)(this + 0xe50),
                   *(undefined4 *)(this + 0xe54));
      break;
    case 0x38:
      *(uint *)(this + 0xe58) = (int)fVar6 + 0x1ff;
      break;
    case 0x39:
      *(float *)(this + 0xe5c) = fVar6;
      break;
    case 0x3a:
      *(float *)(this + 0xe60) = fVar6;
      _glStencilFunc(*(undefined4 *)(this + 0xe58),*(undefined4 *)(this + 0xe5c),param_3);
      break;
    case 0x3b:
      *(float *)(this + 0xe64) = fVar6;
      _glStencilMask(param_3);
      break;
    case 0x3c:
      *(float *)(this + 0xe38) = fVar6;
      break;
    case 0x89:
      this[0xe24] = (IDirect3DDevice8_Mac)((byte)((byte)(-param_3 >> 0x18) | bVar1) >> 7);
      break;
    case 0x8b:
      fStack_2c = (float)((uint)fVar6 >> 8 & 0xff);
      fStack_34 = (float)((uint)fVar6 & 0xff);
      *(float *)(this + 0x6a9c) =
           (float)((double)CONCAT44(local_30,(uint)bVar1) - 4503599627370496.0) / 255.0;
      *(float *)(this + 0x6aa0) =
           (float)((double)(CONCAT44(local_38,(uint)uVar2) & 0xffffffff000000ff) -
                  4503599627370496.0) / 255.0;
      *(float *)(this + 0x6aa4) =
           (float)((double)(CONCAT44(local_30,(uint)fVar6 >> 8) & 0xffffffff000000ff) -
                  4503599627370496.0) / 255.0;
      *(float *)(this + 0x6aa8) =
           (float)((double)(CONCAT44(local_38,fVar6) & 0xffffffff000000ff) - 4503599627370496.0) /
           255.0;
      *(float *)(this + 0x6aac) = fVar6;
      _glLightModelfv(0xb53,this + 0x6a9c);
      break;
    case 0x8c:
      if (fVar6 == 2.8026e-45) {
        _glFogi(0xb65,0x801);
      }
      else if ((int)fVar6 < 2) {
        if ((fVar6 != 0.0) && (-1 < (int)fVar6)) {
          _glFogi(0xb65,0x800);
        }
      }
      else if ((int)fVar6 < 4) {
        _glFogi(0xb65,"sions/A/SpeechRecognition");
      }
      break;
    case 0x8d:
    case 0x91:
    case 0x92:
    case 0x93:
    case 0x94:
      iVar7 = 0;
      ppVar5 = std::
               __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
               ::find_or_insert<unsigned_long,unsigned_long>
                         ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                           *)(this + 0xd30),(ulong *)&DAT_008f1a84);
      if (*(int *)(ppVar5 + 4) != 0) {
        ppVar5 = std::
                 __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                 ::find_or_insert<unsigned_long,unsigned_long>
                           ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                             *)(this + 0xd30),(ulong *)&DAT_008f1a88);
        if ((*(int *)(ppVar5 + 4) == 0) ||
           (ppVar5 = std::
                     __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                     ::find_or_insert<unsigned_long,unsigned_long>
                               ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                                 *)(this + 0xd30),(ulong *)&DAT_008f1a8c), *(int *)(ppVar5 + 4) == 0
           )) {
          ppVar5 = std::
                   __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                   ::find_or_insert<unsigned_long,unsigned_long>
                             ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                               *)(this + 0xd30),(ulong *)&DAT_008f1a90);
          if (*(int *)(ppVar5 + 4) == 0) {
            ppVar5 = std::
                     __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                     ::find_or_insert<unsigned_long,unsigned_long>
                               ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                                 *)(this + 0xd30),(ulong *)&DAT_008f1a94);
            if (*(int *)(ppVar5 + 4) == 0) {
              ppVar5 = std::
                       __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                       ::find_or_insert<unsigned_long,unsigned_long>
                                 ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                                   *)(this + 0xd30),(ulong *)&DAT_008f1a98);
              if (*(int *)(ppVar5 + 4) != 0) {
                iVar7 = 0x1600;
              }
            }
            else {
              iVar7 = 0x1200;
            }
          }
          else {
            iVar7 = 0x1201;
          }
        }
        else {
          iVar7 = 0x1602;
        }
      }
      if (iVar7 == 0) {
        _glDisable(0xb57);
      }
      else {
        _glDisable(0xb57);
        _glColorMaterial(0x404,iVar7);
        _glEnable(0xb57);
      }
      break;
    case 0x8e:
      _glLightModeli(0xb51,((-param_3 | param_3) << 0x20) >> 0x3f);
      break;
    case 0x8f:
      if ((param_3 & 0xffffffff) == 0) {
        _glDisable(0xba1);
      }
      else {
        _glEnable(0xba1);
      }
      break;
    case 0x99:
      this[0xe68] = (IDirect3DDevice8_Mac)((byte)((byte)(-param_3 >> 0x18) | bVar1) >> 7);
      break;
    case 0xa8:
      _glColorMask(param_3 & 1,(param_3 << 0x20) >> 0x21 & 1,(param_3 << 0x20) >> 0x22 & 1,
                   (param_3 << 0x20) >> 0x23 & 1);
      break;
    case 0xab:
      uVar4 = 0x8006;
      if (fVar6 == 4.2039e-45) {
        uVar4 = 0x800b;
      }
      else if ((int)fVar6 < 3) {
        if ((fVar6 != 1.4013e-45) && (0 < (int)fVar6)) {
          uVar4 = 0x800a;
        }
      }
      else if (fVar6 == 7.00649e-45) {
        uVar4 = 0x8008;
      }
      else if ((int)fVar6 < 5) {
        uVar4 = 0x8007;
      }
      _glBlendEquation(uVar4);
    }
    if (bVar3) {
      _glBlendFunc(*(undefined4 *)(this + 0xe18),*(undefined4 *)(this + 0xe1c));
    }
  }
  else {
    StateBlock_RecordSetRenderState(param_2,param_3);
  }
  return 0;
}


