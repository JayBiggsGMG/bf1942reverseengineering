/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::TemplateInfo::TemplateInfo
 * Entry: 001961bc
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::TemplateInfo::TemplateInfo(std::string const&) */

void __thiscall
dice::ref2::world::BundleTemplate::TemplateInfo::TemplateInfo(TemplateInfo *this,string *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  std::string::string((string *)this,param_1);
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    DAT_00975218 = 0;
    DAT_00975220 = 0x3f800000;
    DAT_00975208 = 0;
    DAT_00975210 = 0x3f80000000000000;
    DAT_009751f8 = 0x3f800000;
    DAT_00975200 = 0;
    BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    DAT_009751f0 = 0;
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
  }
  uVar1 = DAT_009751f0;
  *(undefined8 *)(this + 0x14) = BaseMatrix4<float>::getIdentity()::identity;
  uVar2 = DAT_009751f8;
  *(undefined8 *)(this + 0x1c) = uVar1;
  uVar1 = DAT_00975200;
  *(undefined8 *)(this + 0x24) = uVar2;
  uVar2 = DAT_00975208;
  *(undefined8 *)(this + 0x2c) = uVar1;
  uVar1 = DAT_00975210;
  *(undefined8 *)(this + 0x34) = uVar2;
  uVar2 = DAT_00975218;
  *(undefined8 *)(this + 0x3c) = uVar1;
  uVar1 = DAT_00975220;
  *(undefined8 *)(this + 0x44) = uVar2;
  *(undefined8 *)(this + 0x4c) = uVar1;
  return;
}


