// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x0845B4A0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  string *this;
  undefined4 *puVar4;
  undefined4 *puVar5;
  allocator local_5c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_4c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_3c [16];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      if (dice::ref2::BaseMatrix4<float>::getIdentity()::identity == '\0') {
        local_2c = 0x3f800000;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  (local_3c,0.0,1.0,0.0,0.0);
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  (local_4c,0.0,0.0,1.0,0.0);
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_5c,0.0,0.0,0.0,1.0);
        dice::ref2::BaseMatrix4<float>::set
                  ((BaseMatrix4<float> *)&dice::ref2::BaseMatrix4<float>::getIdentity()::identity,
                   (BaseVector4 *)&local_2c,(BaseVector4 *)local_3c,(BaseVector4 *)local_4c,
                   (BaseVector4 *)local_5c);
        dice::ref2::BaseMatrix4<float>::getIdentity()::identity = '\x01';
      }
      puVar4 = &dice::ref2::BaseMatrix4<float>::getIdentity()::identity;
      puVar5 = &dice::ref2::world::idMat;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    if (param_1 == 1) {
      dice::ref2::tool::ObjectTemplateAdm::ObjectTemplateAdm
                ((ObjectTemplateAdm *)dice::ref2::tool::objectTemplateAdm);
      std::string::string((string *)&dice::ref2::tool::ObjectTemplateAdm::mActiveLayer,"None",
                          local_5c);
      std::string::string((string *)&dice::ref2::tool::ObjectTemplateAdm::mDefaultSaveObjectFile,
                          "level/Objects.con",local_5c);
      std::string::string((string *)
                          &dice::ref2::tool::ObjectTemplateAdm::mDefaultSaveObjectTemplateFile,
                          "object/ObjectTemplates.con",local_5c);
    }
    if (param_1 == 0) {
      paVar1 = (allocator *)
               (dice::ref2::tool::ObjectTemplateAdm::mDefaultSaveObjectTemplateFile + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::tool::ObjectTemplateAdm::mDefaultSaveObjectTemplateFile + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
    }
    if (param_1 == 0) {
      paVar1 = (allocator *)(dice::ref2::tool::ObjectTemplateAdm::mDefaultSaveObjectFile + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::tool::ObjectTemplateAdm::mDefaultSaveObjectFile + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
    }
    if (param_1 == 0) {
      paVar1 = (allocator *)(dice::ref2::tool::ObjectTemplateAdm::mActiveLayer + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::tool::ObjectTemplateAdm::mActiveLayer + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
    }
    if (param_1 == 0) {
      if (dice::ref2::tool::objectTemplateAdm._1028_4_ != 0) {
        (**(code **)(*(int *)dice::ref2::tool::objectTemplateAdm._1028_4_ + 4))
                  (dice::ref2::tool::objectTemplateAdm._1028_4_);
      }
      this = (string *)(dice::ref2::tool::objectTemplateAdm + 0x404);
      while (this != (string *)(dice::ref2::tool::objectTemplateAdm + 4)) {
        this = this + -8;
        std::string::~string(this);
      }
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

