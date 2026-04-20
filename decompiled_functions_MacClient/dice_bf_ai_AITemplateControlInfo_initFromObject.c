/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo::initFromObject
 * Entry: 00664338
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo::initFromObject(dice::bf::ai::AIObject*) */

void __thiscall
dice::bf::ai::AITemplateControlInfo::initFromObject(AITemplateControlInfo *this,AIObject *param_1)

{
  IBase *this_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ostream *poVar5;
  undefined4 *puVar6;
  char cVar14;
  IBase *pIVar7;
  undefined8 *puVar8;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar9;
  float *pfVar10;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar11;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar12;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar13;
  double dVar15;
  double dVar16;
  undefined1 auStack_240 [4];
  int local_23c;
  undefined1 *local_238;
  undefined1 auStack_234 [4];
  int local_230;
  undefined1 *local_22c;
  ICameraObject *local_228;
  Camera *local_224;
  generic_iterator<(__bool8)0> agStack_220 [4];
  ICompositeObject *local_21c;
  __bool8 a_Stack_218 [4];
  list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
  alStack_214 [4];
  generic_iterator<(__bool8)0> agStack_210 [4];
  undefined1 auStack_20c [4];
  undefined1 auStack_208 [4];
  int local_204;
  undefined1 auStack_200 [4];
  int local_1fc;
  string asStack_1f8 [12];
  string asStack_1ec [12];
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  BaseMatrix4<float> aBStack_160 [64];
  BaseMatrix4<float> aBStack_120 [64];
  Debug aDStack_e0 [224];
  
  if (this[0x100] == (AITemplateControlInfo)0x0) {
    this_00 = (IBase *)(**(code **)(*(int *)param_1 + 0x10))(param_1);
    piVar1 = (int *)(**(code **)(*(int *)this_00 + 8))(this_00,&DAT_0000c4c5);
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
              ((__list_deleter<void_const*,std::allocator<void_const*>> *)&local_204);
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    if (this_00 != (IBase *)0x0) {
      if (__ZGV__ZZN4dice4ref25world11findCamerasEPNS1_7IObjectEiRSt4listIPNS1_13ICameraObjectESaIS6_EEE7objects
          == '\0') {
        std::
        list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
        ::list((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                *)&ref2::world::
                   findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                   ::objects);
        ___register_global_object
                  (&ref2::world::
                    findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                    ::objects,
                   std::
                   list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                   ::~list,&DAT_00a959b0);
        __ZGV__ZZN4dice4ref25world11findCamerasEPNS1_7IObjectEiRSt4listIPNS1_13ICameraObjectESaIS6_EEE7objects
             = '\x01';
      }
      std::__list_deleter<void_const*,std::allocator<void_const*>>::clear
                ((__list_deleter<void_const*,std::allocator<void_const*>> *)
                 &ref2::world::
                  findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                  ::objects);
      local_21c = (ICompositeObject *)ref2::world::getCompositeObject(this_00);
      std::
      list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
      ::push_back((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                   *)&ref2::world::
                      findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                      ::objects,&local_21c);
      piVar1 = (int *)ref2::world::getCompositeObject(this_00);
      iVar3 = (**(code **)(*piVar1 + 0x74))();
      iVar4 = (**(code **)(*(int *)this_00 + 0x74))(this_00);
      if (iVar4 != iVar3) {
        std::string::string(asStack_1f8,"");
        std::string::string(asStack_1ec,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e0,4,asStack_1f8,0,asStack_1ec);
        poVar5 = (ostream *)ref2::Debug::stream(aDStack_e0);
        std::operator<<(poVar5," fel");
        ref2::Debug::~Debug(aDStack_e0);
        std::string::~string(asStack_1ec);
        std::string::~string(asStack_1f8);
      }
      local_228 = (ICameraObject *)(**(code **)(*(int *)this_00 + 8))(this_00,&DAT_0000c367);
      if ((local_228 != (ICameraObject *)0x0) &&
         (iVar3 = ref2::world::Camera::getPcoId((Camera *)this_00), iVar2 == iVar3)) {
        std::
        list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>::
        push_back((list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
                   *)&local_204,&local_228);
      }
      while (iVar3 = std::__list_imp<void_const*,std::allocator<void_const*>>::size
                               ((__list_imp<void_const*,std::allocator<void_const*>> *)
                                &ref2::world::
                                 findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                                 ::objects), iVar3 != 0) {
        puVar6 = (undefined4 *)
                 std::
                 list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                 ::front((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                          *)&ref2::world::
                             findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                             ::objects);
        local_224 = (Camera *)(**(code **)(*(int *)*puVar6 + 0x74))();
        std::__list_deleter<void_const*,std::allocator<void_const*>>::pop_front
                  ((__list_deleter<void_const*,std::allocator<void_const*>> *)
                   &ref2::world::
                    findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                    ::objects);
        while (local_224 != (Camera *)0x0) {
          local_228 = (ICameraObject *)(**(code **)(*(int *)local_224 + 8))(local_224,&DAT_0000c367)
          ;
          if ((local_228 != (ICameraObject *)0x0) &&
             (iVar3 = ref2::world::Camera::getPcoId(local_224), iVar2 == iVar3)) {
            std::
            list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
            ::generic_iterator<(__bool8)0>::generic_iterator();
            std::
            list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
            ::begin();
            std::
            list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
            ::generic_iterator<(__bool8)0>::operator=(agStack_220,a_Stack_218);
            while( true ) {
              std::
              list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
              ::end();
              cVar14 = __ZStneRKNSt4listIPN4dice4ref25world13ICameraObjectESaIS4_EE16generic_iteratorILu7__bool80EEESK_
                                 (agStack_220,auStack_20c);
              if (cVar14 == '\0') break;
              puVar6 = (undefined4 *)
                       std::
                       list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
                       ::generic_iterator<(__bool8)0>::operator*(agStack_220);
              iVar3 = (**(code **)(*(int *)*puVar6 + 0x28))();
              iVar4 = (**(code **)(*(int *)local_228 + 0x28))();
              if (iVar4 < iVar3) {
                std::
                list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
                ::generic_iterator<(__bool8)0>::generic_iterator(agStack_210,agStack_220);
                std::
                list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
                ::insert(alStack_214,&local_204,agStack_210,&local_228);
                break;
              }
              std::
              list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
              ::generic_iterator<(__bool8)0>::operator++(agStack_220);
            }
            std::
            list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
            ::end();
            cVar14 = __ZSteqRKNSt4listIPN4dice4ref25world13ICameraObjectESaIS4_EE16generic_iteratorILu7__bool80EEESK_
                               (agStack_220,auStack_208);
            if (cVar14 != '\0') {
              std::
              list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
              ::push_back((list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
                           *)&local_204,&local_228);
            }
          }
          std::
          list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
          ::push_back((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                       *)&ref2::world::
                          findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                          ::objects,(ICompositeObject **)&local_224);
          pIVar7 = (IBase *)ref2::world::IObject::getSibling((IObject *)local_224);
          local_224 = (Camera *)ref2::world::getPlayerObject(pIVar7);
        }
      }
    }
    if (local_204 == 0) {
      local_238 = auStack_200;
      local_23c = local_1fc;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_240,&local_204,&local_23c,&local_238);
    }
    else {
      piVar1 = (int *)(**(code **)(**(int **)(local_1fc + 8) + 8))
                                (*(int **)(local_1fc + 8),&DAT_0000c378);
      puVar8 = (undefined8 *)(**(code **)(*(int *)this_00 + 0x38))(this_00);
      local_1e0 = *puVar8;
      local_1d8 = puVar8[1];
      local_1d0 = puVar8[2];
      local_1c8 = puVar8[3];
      local_1c0 = puVar8[4];
      local_1b8 = puVar8[5];
      local_1b0 = puVar8[6];
      local_1a8 = puVar8[7];
      ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_160,(BaseMatrix4 *)&local_1e0);
      ref2::BaseMatrix4<float>::setInverse
                ((BaseMatrix4<float> *)&local_1e0,(BaseMatrix4 *)aBStack_160);
      pBVar9 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
               (**(code **)(*piVar1 + 0x38))(piVar1);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1e0,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1e0,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1e0,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (this + 0xc0),0);
      *pfVar10 = (float)dVar15;
      pBVar11 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xd0);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1d0,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1d0,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1d0,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar11,0);
      *pfVar10 = (float)dVar15;
      pBVar12 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xe0);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1c0,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1c0,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1c0,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar12,0);
      *pfVar10 = (float)dVar15;
      pBVar13 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xf0);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1b0,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1b0,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1b0,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x30,0);
      dVar15 = (double)(float)((double)*pfVar10 + dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar13,0);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1e0,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1e0,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1e0,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (this + 0xc0),1);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1d0,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1d0,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1d0,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar11,1);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1c0,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1c0,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1c0,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar12,1);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1b0,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1b0,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1b0,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x30,1);
      dVar15 = (double)(float)((double)*pfVar10 + dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar13,1);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1e0,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1e0,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1e0,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (this + 0xc0),2);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1d0,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1d0,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1d0,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar11,2);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1c0,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1c0,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1c0,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar12,2);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1b0,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1b0,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1b0,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x30,2);
      dVar15 = (double)(float)((double)*pfVar10 + dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar13,2);
      *pfVar10 = (float)dVar15;
      dVar15 = 0.0;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (this + 0xc0),3);
      *pfVar10 = (float)dVar15;
      dVar15 = 0.0;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar11,3);
      *pfVar10 = (float)dVar15;
      dVar15 = 0.0;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar12,3);
      *pfVar10 = (float)dVar15;
      dVar15 = 1.0;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar13,3);
      *pfVar10 = (float)dVar15;
      puVar8 = (undefined8 *)(**(code **)(*(int *)this_00 + 0x38))(this_00);
      local_1a0 = *puVar8;
      local_198 = puVar8[1];
      local_190 = puVar8[2];
      local_188 = puVar8[3];
      local_180 = puVar8[4];
      local_178 = puVar8[5];
      local_170 = puVar8[6];
      local_168 = puVar8[7];
      ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_120,(BaseMatrix4 *)&local_1a0);
      ref2::BaseMatrix4<float>::setInverse
                ((BaseMatrix4<float> *)&local_1a0,(BaseMatrix4 *)aBStack_120);
      pBVar9 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
               (**(code **)(*piVar1 + 0x38))(piVar1);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_190,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1a0,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_180,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (this + 0x80),0);
      *pfVar10 = (float)dVar15;
      pBVar11 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x90);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_190,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1a0,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_180,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar11,0);
      *pfVar10 = (float)dVar15;
      pBVar12 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xa0);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_190,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1a0,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_180,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar12,0);
      *pfVar10 = (float)dVar15;
      pBVar13 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xb0);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_190,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x30,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1a0,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x30,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_180,0);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x30,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_170,0);
      dVar15 = (double)(float)((double)*pfVar10 + dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar13,0);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_190,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1a0,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_180,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (this + 0x80),1);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_190,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1a0,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_180,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar11,1);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_190,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1a0,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_180,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar12,1);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_190,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x30,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1a0,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x30,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_180,1);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x30,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_170,1);
      dVar15 = (double)(float)((double)*pfVar10 + dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar13,1);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_190,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1a0,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_180,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (this + 0x80),2);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_190,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1a0,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_180,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x10,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar11,2);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_190,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1a0,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,0);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_180,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x20,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar12,2);
      *pfVar10 = (float)dVar15;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_190,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x30,1);
      dVar16 = (double)(float)((double)*pfVar10 * dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_1a0,2);
      dVar15 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x30,0);
      dVar15 = (double)(float)((double)*pfVar10 * dVar15 + dVar16);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_180,2);
      dVar16 = (double)*pfVar10;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar9 + 0x30,2);
      dVar15 = (double)(float)((double)*pfVar10 * dVar16 + dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_170,2);
      dVar15 = (double)(float)((double)*pfVar10 + dVar15);
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar13,2);
      *pfVar10 = (float)dVar15;
      dVar15 = 0.0;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (this + 0x80),3);
      *pfVar10 = (float)dVar15;
      dVar15 = 0.0;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar11,3);
      *pfVar10 = (float)dVar15;
      dVar15 = 0.0;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar12,3);
      *pfVar10 = (float)dVar15;
      dVar15 = 1.0;
      pfVar10 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   (pBVar13,3);
      *pfVar10 = (float)dVar15;
      local_22c = auStack_200;
      this[0x100] = (AITemplateControlInfo)0x1;
      local_230 = local_1fc;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_234,&local_204,&local_230,&local_22c);
    }
  }
  return;
}


