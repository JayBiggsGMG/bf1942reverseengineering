// Original: BObject
// Cleaned: BObject
// Address: 0x08198770


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::BObject(dice::ref2::world::IObjectTemplate
   const*) */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::BObject
          (BObject<dice::ref2::world::ICompositeObject> *this,IObjectTemplate *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  BObject<dice::ref2::world::ICompositeObject> *pBVar5;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_5c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_4c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_3c [16];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  IObject::IObject((IObject *)this);
  *(undefined ***)this = &PTR___cxa_pure_virtual_086cda28;
  *(undefined ***)(this + 0x6c) = &PTR___cxa_pure_virtual_086cdae8;
  *(undefined4 *)(this + 0x70) = 0;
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
  puVar1 = &BaseMatrix4<float>::getIdentity()::identity;
  pBVar5 = this + 0x74;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pBVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    pBVar5 = pBVar5 + 4;
  }
  *(undefined4 *)(this + 0xb4) = 0x3c23d70a;
  *(undefined4 *)(this + 0xb8) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xb8) = puVar1;
  *(undefined4 *)(this + 0xbc) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0xb8) + 4) = 0;
  *(int *)(*(int *)(this + 0xb8) + 8) = *(int *)(this + 0xb8);
  *(int *)(*(int *)(this + 0xb8) + 0xc) = *(int *)(this + 0xb8);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  this[0xd0] = (BObject<dice::ref2::world::ICompositeObject>)0x0;
  piVar3 = mObjectManagerImpl;
  *(undefined1 **)(this + 0xc4) = &DAT_0871273c;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0x3c) = 0x48e7cae0;
  *(IObjectTemplate **)(this + 0x4c) = param_1;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 4) = 0x2090400;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(**(code **)(*objectManager + 8))
                              (objectManager,IID_IObjectManagerForImpl,param_1,param_1);
    mObjectManagerImpl = piVar3;
  }
  uVar2 = (**(code **)(*piVar3 + 0xd4))(piVar3);
  *(undefined4 *)(this + 0x48) = uVar2;
  (**(code **)(*mObjectManagerImpl + 0xd8))(mObjectManagerImpl,this);
  return;
}

