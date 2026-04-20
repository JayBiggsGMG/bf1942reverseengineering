/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::HandleTextureTransform
 * Entry: 0001eaf4
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::HandleTextureTransform(unsigned long) */

void __thiscall
IDirect3DDevice8_Mac::HandleTextureTransform(IDirect3DDevice8_Mac *this,ulong param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  GLStageState *pGVar4;
  char *unaff_r30;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  MacSelectTextureUnit(this,param_1);
  iVar1 = *(int *)(this + param_1 * 0x74 + 0x15c);
  uVar2 = *(uint *)(this + param_1 * 0x74 + 0x128) & 0xffff0000;
  bVar3 = false;
  if (uVar2 == 0x20000) {
    bVar3 = true;
    unaff_r30 = 
    "es.framework/Versions/A/Frameworks/FindByContent.framework/Versions/A/FindByContent";
  }
  else if ((int)uVar2 < 0x20000) {
    if (uVar2 == 0x10000) {
      unaff_r30 = (char *)0x8511;
      bVar3 = true;
    }
    else if (((int)uVar2 < 0x10000) && (uVar2 == 0)) {
      bVar3 = false;
    }
  }
  else if (uVar2 == 0x30000) {
    unaff_r30 = "";
    bVar3 = true;
  }
  *(uint *)(this + param_1 * 4 + 0xd04) = *(uint *)(this + param_1 * 0x74 + 0x128) & 0xffff;
  if (bVar3) {
    *(ulong *)(this + param_1 * 4 + 0xd04) = param_1;
  }
  pGVar4 = (GLStageState *)(this + param_1 * 0x10c + 0x49c);
  if (bVar3) {
    if (*(char **)(this + param_1 * 0x10c + 0x518) != unaff_r30) {
      _glTexGeni(0x2000,0x2500,unaff_r30);
      *(char **)(this + param_1 * 0x10c + 0x518) = unaff_r30;
    }
    MacSetEnabled(this,pGVar4,0xc60,'\x01');
    if (*(char **)(this + param_1 * 0x10c + 0x51c) != unaff_r30) {
      _glTexGeni("ationServices.framework/Versions/A/Frameworks/CoreGraphics.framework/Versions/A/CoreGraphics"
                 ,0x2500,unaff_r30);
      *(char **)(this + param_1 * 0x10c + 0x51c) = unaff_r30;
    }
    MacSetEnabled(this,pGVar4,0xc61,'\x01');
    if (*(char **)(this + param_1 * 0x10c + 0x520) != unaff_r30) {
      _glTexGeni("tionServices.framework/Versions/A/Frameworks/CoreGraphics.framework/Versions/A/CoreGraphics"
                 ,0x2500,unaff_r30);
      *(char **)(this + param_1 * 0x10c + 0x520) = unaff_r30;
    }
    MacSetEnabled(this,pGVar4,0xc62,'\x01');
    if (((unaff_r30 != (char *)0x8511) && (unaff_r30 != "")) &&
       (*(char **)(this + param_1 * 0x10c + 0x524) != unaff_r30)) {
      _glTexGeni("ionServices.framework/Versions/A/Frameworks/CoreGraphics.framework/Versions/A/CoreGraphics"
                 ,0x2500,unaff_r30);
      *(char **)(this + param_1 * 0x10c + 0x524) = unaff_r30;
    }
    MacSetEnabled(this,pGVar4,0xc63,'\0');
  }
  else {
    MacSetEnabled(this,pGVar4,0xc60,'\0');
    MacSetEnabled(this,pGVar4,0xc61,'\0');
    MacSetEnabled(this,pGVar4,0xc62,'\0');
    MacSetEnabled(this,pGVar4,0xc63,'\0');
  }
  _glMatrixMode(0x1702);
  if (iVar1 == 0) {
    _glLoadIdentity();
  }
  else {
    _glLoadMatrixf(this + param_1 * 0x40 + 0x1778);
  }
  if ((bVar3) &&
     (unaff_r30 ==
      "es.framework/Versions/A/Frameworks/FindByContent.framework/Versions/A/FindByContent")) {
    local_60 = 0x3f80000000000000;
    local_58 = 0;
    local_50 = 0x3f800000;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0x3f80000000000000;
    local_30 = 0;
    local_28 = 0x3f800000;
    _glMatrixMode(0x1700);
    _glPushMatrix();
    _glLoadIdentity();
    _glTexGenfv(0x2000,0x2502,&local_60);
    _glTexGenfv("ationServices.framework/Versions/A/Frameworks/CoreGraphics.framework/Versions/A/CoreGraphics"
                ,0x2502,&local_50);
    _glTexGenfv("tionServices.framework/Versions/A/Frameworks/CoreGraphics.framework/Versions/A/CoreGraphics"
                ,0x2502,&local_40);
    _glTexGenfv("ionServices.framework/Versions/A/Frameworks/CoreGraphics.framework/Versions/A/CoreGraphics"
                ,0x2502,&local_30);
    _glPopMatrix();
  }
  return;
}


