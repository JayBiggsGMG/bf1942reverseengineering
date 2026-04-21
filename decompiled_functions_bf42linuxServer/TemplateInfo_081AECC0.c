// Original: TemplateInfo
// Cleaned: TemplateInfo
// Address: 0x081AECC0


/* dice::ref2::world::BundleTemplate::TemplateInfo::TemplateInfo(std::string const&) */

void __thiscall
dice::ref2::world::BundleTemplate::TemplateInfo::TemplateInfo(TemplateInfo *this,string *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  TemplateInfo *pTVar3;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_5c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_4c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_3c [16];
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
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_3c,0.0,1.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_4c,0.0,0.0,1.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_5c,0.0,0.0,0.0,1.0);
    BaseMatrix4<float>::set
              ((BaseMatrix4<float> *)&BaseMatrix4<float>::getIdentity()::identity,
               (BaseVector4 *)&local_2c,(BaseVector4 *)local_3c,(BaseVector4 *)local_4c,
               (BaseVector4 *)local_5c);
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

