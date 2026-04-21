// Original: TemplateInfo
// Cleaned: TemplateInfo
// Address: 0x081AEB90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BundleTemplate::TemplateInfo::TemplateInfo(std::string const&) */

void __thiscall
dice::ref2::world::BundleTemplate::TemplateInfo::TemplateInfo(TemplateInfo *this,string *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  TemplateInfo *pTVar3;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  std::string::string((string *)this,param_1);
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
    local_2c = 0x3f800000;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_3c,0.0,1.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_4c,0.0,0.0,1.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_5c,0.0,0.0,0.0,1.0);
    BaseMatrix4<float>::getIdentity()::identity = local_2c;
    DAT_08770144 = local_28;
    DAT_08770148 = local_24;
    _DAT_0877014c = local_20;
    DAT_08770150 = local_3c;
    DAT_08770154 = local_38;
    DAT_08770158 = local_34;
    _DAT_0877015c = local_30;
    DAT_08770160 = local_4c;
    DAT_08770164 = local_48;
    DAT_08770168 = local_44;
    _DAT_0877016c = local_40;
    DAT_08770170 = local_5c;
    DAT_08770174 = local_58;
    DAT_08770178 = local_54;
    _DAT_0877017c = local_50;
    BaseMatrix4<float>::getIdentity()::identity = '\x01';
  }
  puVar2 = &BaseMatrix4<float>::getIdentity()::identity;
  pTVar3 = this + 0xc;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pTVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    pTVar3 = pTVar3 + 4;
  }
  return;
}

