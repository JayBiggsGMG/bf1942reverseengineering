/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::Create
 * Entry: 0001da4c
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* IDirect3DDevice8_Mac::Create(IDirect3D_Mac*, unsigned int, _D3DDEVTYPE, HWND__*, unsigned long,
   _D3DPRESENT_PARAMETERS_*) */

longlong __thiscall
IDirect3DDevice8_Mac::Create
          (IDirect3DDevice8_Mac *this,IDirect3D_Mac *param_1,undefined8 param_3,undefined8 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  int iVar2;
  longlong lVar1;
  IDirect3DSurface8_Mac *this_00;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 unaff_r29;
  int local_11a0;
  undefined4 local_119c;
  float local_1198 [2];
  double local_1190;
  char acStack_1188 [64];
  char acStack_1148 [64];
  undefined1 auStack_1108 [216];
  char acStack_1030 [4132];
  undefined4 uStack_c;
  
  uStack_c = (undefined4)unaff_r29;
  *(IDirect3D_Mac **)(this + 0xc) = param_1;
  *(uint *)(this + 0x10) = (uint)param_3;
  *(int *)(this + 0x14) = (int)param_4;
  *(undefined4 *)(this + 0x18) = param_5;
  *(undefined4 *)(this + 0x1c) = param_6;
  *(undefined4 *)(this + 0x20) = *param_7;
  *(undefined4 *)(this + 0x24) = param_7[1];
  *(undefined4 *)(this + 0x28) = param_7[2];
  *(undefined4 *)(this + 0x2c) = param_7[3];
  *(undefined4 *)(this + 0x30) = param_7[4];
  *(undefined4 *)(this + 0x34) = param_7[5];
  *(undefined4 *)(this + 0x38) = param_7[6];
  *(undefined4 *)(this + 0x3c) = param_7[7];
  *(undefined4 *)(this + 0x40) = param_7[8];
  *(undefined4 *)(this + 0x44) = param_7[9];
  *(undefined4 *)(this + 0x48) = param_7[10];
  *(undefined4 *)(this + 0x4c) = param_7[0xb];
  *(undefined4 *)(this + 0x50) = param_7[0xc];
  iVar2 = IDirect3D_Mac::GetMacAdapter(param_1,(uint)param_3);
  if (*(int *)(this + 0x28) - 0x18U < 2) {
    unaff_r29 = 0x10;
  }
  else if (*(int *)(this + 0x28) - 0x15U < 2) {
    unaff_r29 = 0x20;
  }
  local_1190 = -1.06099789548264e-314;
  if (*(int *)(this + 0x3c) == 0) {
    GameDisplay::SetGameDisplay
              (1,*(undefined4 *)(iVar2 + 4),(short)*(undefined4 *)(this + 0x20),
               (short)*(undefined4 *)(this + 0x24),unaff_r29,0,0x80000000,0x80000000);
  }
  else {
    GameDisplay::SetGameDisplay
              (2,*(undefined4 *)(iVar2 + 4),(short)*(undefined4 *)(this + 0x20),
               (short)*(undefined4 *)(this + 0x24),unaff_r29,0,0x80000000,0x80000000);
  }
  lVar1 = createGLContext(this);
  if (lVar1 == 0) {
    this_00 = operator_new(0x44);
    if (this_00 != (IDirect3DSurface8_Mac *)0x0) {
      IDirect3DSurface8_Mac::IDirect3DSurface8_Mac(this_00);
    }
    *(IDirect3DSurface8_Mac **)(this + 0xb4) = this_00;
    (**(code **)(*(int *)this_00 + 4))(this_00);
    *(IDirect3DDevice8_Mac **)(*(int *)(this + 0xb4) + 0xc) = this;
    *(undefined4 *)(*(int *)(this + 0xb4) + 0x1c) = 1;
    *(undefined4 *)(*(int *)(this + 0xb4) + 0x20) = 1;
    *(undefined4 *)(*(int *)(this + 0xb4) + 0x24) = 0;
    *(undefined4 *)(*(int *)(this + 0xb4) + 0x28) = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(*(int *)(this + 0xb4) + 0x2c) = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(*(int *)(this + 0xb4) + 0x30) = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(*(int *)(this + 0xb4) + 0x3c) = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(*(int *)(this + 0xb4) + 0x40) = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(*(int *)(this + 0xb4) + 0x34) = 0;
    *(undefined4 *)(*(int *)(this + 0xb4) + 0x38) = 0x405;
    *(undefined4 *)(this + 0xb8) = *(undefined4 *)(this + 0xb4);
    *(undefined4 *)(this + 0x5c) = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(this + 0xbc) = 0;
    if (param_7[8] != 0) {
      (**(code **)(*(int *)this + 0x70))
                (this,*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x24),
                 *(undefined4 *)(this + 0x44),0,&local_11a0);
      uVar3 = 0;
      if (local_11a0 != 0) {
        uVar3 = ___dynamic_cast(local_11a0,&IDirect3DSurface8::typeinfo,
                                &IDirect3DSurface8_Mac::typeinfo,0xffffffffffffffff);
      }
      *(undefined4 *)(this + 0xbc) = uVar3;
    }
    pcVar4 = (char *)_glGetString("ns/A/Frameworks/ATS.framework/Versions/A/ATS");
    _strcpy(acStack_1030,pcVar4);
    pcVar4 = (char *)_glGetString(0x1f00);
    _strcpy(acStack_1188,pcVar4);
    pcVar4 = (char *)_glGetString("ions/A/Frameworks/ATS.framework/Versions/A/ATS");
    _strcpy(acStack_1148,pcVar4);
    pcVar4 = _strstr(acStack_1030,"GL_ARB_multitexture");
    if (pcVar4 == (char *)0x0) {
      this[0x76f4] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x76f4] = (IDirect3DDevice8_Mac)0x1;
    }
    pcVar4 = _strstr(acStack_1030,"GL_EXT_compiled_vertex_array");
    if (pcVar4 == (char *)0x0) {
      this[0x76f5] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x76f5] = (IDirect3DDevice8_Mac)0x1;
    }
    pcVar4 = _strstr(acStack_1030,"GL_EXT_texture_env_add");
    if (pcVar4 == (char *)0x0) {
      this[0x76f6] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x76f6] = (IDirect3DDevice8_Mac)0x1;
    }
    pcVar4 = _strstr(acStack_1030,"GL_EXT_texture_env_combine");
    if (pcVar4 == (char *)0x0) {
      this[0x76f7] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x76f7] = (IDirect3DDevice8_Mac)0x1;
    }
    pcVar4 = _strstr(acStack_1030,"GL_EXT_texture_filter_anisotropic");
    if (pcVar4 == (char *)0x0) {
      this[0x76f8] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x76f8] = (IDirect3DDevice8_Mac)0x1;
    }
    pcVar4 = _strstr(acStack_1030,"GL_APPLE_transform_hint");
    if (pcVar4 == (char *)0x0) {
      this[0x76f9] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x76f9] = (IDirect3DDevice8_Mac)0x1;
    }
    this[0x76fa] = (IDirect3DDevice8_Mac)0x0;
    pcVar4 = _strstr(acStack_1030,"GL_SGIS_texture_lod");
    if (pcVar4 == (char *)0x0) {
      this[0x76fb] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x76fb] = (IDirect3DDevice8_Mac)0x1;
    }
    pcVar4 = _strstr(acStack_1030,"GL_NV_texgen_reflection");
    if (pcVar4 == (char *)0x0) {
      this[0x76fe] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x76fe] = (IDirect3DDevice8_Mac)0x1;
    }
    pcVar4 = _strstr(acStack_1030,"GL_APPLE_vertex_array_range");
    if (((pcVar4 == (char *)0x0) ||
        (pcVar4 = _strstr(acStack_1030,"GL_APPLE_fence"), pcVar4 == (char *)0x0)) ||
       (PTR_LAB_0095178c == (undefined *)0x0)) {
      this[0x76ff] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x76ff] = (IDirect3DDevice8_Mac)0x1;
    }
    if (ASL::mGestaltOSVersion < 0x1020) {
      this[0x7703] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x7703] = (IDirect3DDevice8_Mac)0x1;
    }
    pcVar4 = _strstr(acStack_1030,"GL_ARB_texture_mirrored_repeat");
    if (pcVar4 == (char *)0x0) {
      this[0x7700] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x7700] = (IDirect3DDevice8_Mac)0x1;
    }
    pcVar4 = _strstr(acStack_1030,"GL_ARB_multisample");
    if (pcVar4 == (char *)0x0) {
      this[0x7701] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x7701] = (IDirect3DDevice8_Mac)0x1;
    }
    pcVar4 = _strstr(acStack_1030,"GL_NV_multisample_filter_hint");
    if (pcVar4 == (char *)0x0) {
      this[0x7702] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x7702] = (IDirect3DDevice8_Mac)0x1;
    }
    this[0x76fc] = (IDirect3DDevice8_Mac)0x0;
    this[0x76fd] = (IDirect3DDevice8_Mac)0x1;
    pcVar4 = _strstr(acStack_1030,"GL_ARB_texture_compression");
    if (pcVar4 == (char *)0x0) {
      this[0x7704] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x7704] = (IDirect3DDevice8_Mac)0x1;
    }
    this[0x7705] = (IDirect3DDevice8_Mac)0x0;
    if ((0x1022 < ASL::mGestaltOSVersion) &&
       (pcVar4 = _strstr(acStack_1030,"GL_EXT_texture_compression_s3tc"), pcVar4 != (char *)0x0)) {
      this[0x7705] = (IDirect3DDevice8_Mac)0x1;
    }
    pcVar4 = _strstr(acStack_1030,"GL_ARB_fragment_program");
    if (pcVar4 == (char *)0x0) {
      this[0x7706] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x7706] = (IDirect3DDevice8_Mac)0x1;
    }
    pcVar4 = _strstr(acStack_1030,"GL_ATI_array_rev_comps_in_4_bytes");
    if ((pcVar4 == (char *)0x0) ||
       (((pcVar4 = _strstr(acStack_1148,"ATI Radeon 8500 GL Engine"), pcVar4 == (char *)0x0 &&
         (pcVar4 = _strstr(acStack_1148,"ATI Radeon 9000 GL Engine"), pcVar4 == (char *)0x0)) &&
        (pcVar4 = _strstr(acStack_1148,"ATI Radeon 9200 GL Engine"), pcVar4 == (char *)0x0)))) {
      this[0x7708] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x7708] = (IDirect3DDevice8_Mac)0x1;
    }
    pcVar4 = _strstr(acStack_1030,"GL_EXT_texture_rectangle");
    if (pcVar4 == (char *)0x0) {
      this[0x7709] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x7709] = (IDirect3DDevice8_Mac)0x1;
    }
    pcVar4 = _strstr(acStack_1030,"GL_NV_texture_shader");
    if (pcVar4 == (char *)0x0) {
      this[0x7707] = (IDirect3DDevice8_Mac)0x0;
    }
    else {
      this[0x7707] = (IDirect3DDevice8_Mac)0x1;
    }
    pcVar4 = _strstr(acStack_1148,"ATI");
    if (pcVar4 == (char *)0x0) {
      pcVar4 = _strstr(acStack_1148,"NVIDIA");
      if (pcVar4 == (char *)0x0) {
        *(undefined4 *)(this + 0x76f0) = 0xffff;
      }
      else {
        *(undefined4 *)(this + 0x76f0) = 1;
      }
    }
    else {
      *(undefined4 *)(this + 0x76f0) = 2;
    }
    local_1198[0] = 1.0;
    if (this[0x76f8] != (IDirect3DDevice8_Mac)0x0) {
      _glGetFloatv(0x84ff,local_1198);
    }
    if (this[0x76f9] != (IDirect3DDevice8_Mac)0x0) {
      _glHint(0x85b1,0x1101);
    }
    (**(code **)(*(int *)param_1 + 0x3c))(param_1,param_3,param_4,auStack_1108);
    iVar2 = *(int *)(iVar2 + 0x20);
    if (this[0x7703] != (IDirect3DDevice8_Mac)0x0) {
      *(uint *)(iVar2 + 0x3c) = *(uint *)(iVar2 + 0x3c) | 0x400;
    }
    _glGetIntegerv(0x84e2,this + 0xd24);
    *(undefined4 *)(iVar2 + 0x98) = *(undefined4 *)(this + 0xd24);
    _glGetIntegerv(0xd33,&local_119c);
    *(undefined4 *)(iVar2 + 0x58) = local_119c;
    *(undefined4 *)(iVar2 + 0x5c) = local_119c;
    if (this[0x76fa] != (IDirect3DDevice8_Mac)0x0) {
      *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) | 0x2000;
    }
    if (this[0x76f8] != (IDirect3DDevice8_Mac)0x0) {
      uVar3 = FUN_007a4420((double)local_1198[0]);
      *(undefined4 *)(iVar2 + 0x6c) = uVar3;
    }
    iVar2 = *(int *)(this + 0x30);
    if (iVar2 != 0) {
      if (this[0x76fc] == (IDirect3DDevice8_Mac)0x0) {
        if ((this[0x7701] != (IDirect3DDevice8_Mac)0x0) &&
           (this[0x7702] != (IDirect3DDevice8_Mac)0x0)) {
          if ((iVar2 == 5) || (iVar2 == 9)) {
            _glHint(0x8534,0x1102);
          }
          else {
            _glHint(0x8534,0x1101);
          }
        }
      }
      else {
        local_1198[1] = 1.4013e-45;
        if (*(int *)(this + 0x30) == 2) {
          local_1198[1] = 2.8026e-45;
        }
        if (*(int *)(this + 0x30) == 4) {
          local_1198[1] = 5.60519e-45;
        }
        _aglSetInteger(*(undefined4 *)(this + 0x6abc),0x1fe,local_1198 + 1);
        _aglGetError();
      }
    }
    _glFogf(0xc07f400000000000,0xb63);
    iVar2 = _glGetError();
    if (iVar2 != 0) {
      DAT_008f1a64 = 0;
    }
    _glFogf(0,0xb63);
    _glDisable(0xba1);
  }
  return lVar1;
}


