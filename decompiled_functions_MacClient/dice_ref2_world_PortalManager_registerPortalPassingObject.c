/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalManager::registerPortalPassingObject
 * Entry: 00062ccc
 * Naming: semantic
 */


/* dice::ref2::world::PortalManager::registerPortalPassingObject(dice::ref2::world::IObject*,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PortalManager::registerPortalPassingObject
          (PortalManager *this,IObject *param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  PortalPassing *this_00;
  float *pfVar3;
  float *pfVar4;
  pair *ppVar5;
  IObject *pIStack0000001c;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  pIStack0000001c = param_1;
  if (this[0x14] != (PortalManager)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"dep: corrupting m_portalMap");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  this_00 = operator_new(0x24);
  if (this_00 != (PortalPassing *)0x0) {
    PortalPassing::PortalPassing(this_00,param_2,(IObject *)0x0);
  }
  (**(code **)(*(int *)pIStack0000001c + 0x1c))(pIStack0000001c,0xeaa654fb,this_00);
  pfVar3 = operator_new(0x10);
  if (pfVar3 != (float *)0x0) {
    *pfVar3 = 0.0;
    pfVar3[1] = 0.0;
    pfVar3[2] = 0.0;
  }
  pfVar4 = (float *)(**(code **)(*(int *)pIStack0000001c + 0x30))();
  fVar1 = pfVar4[2];
  fVar2 = pfVar4[1];
  *pfVar3 = *pfVar4;
  pfVar3[1] = fVar2;
  pfVar3[2] = fVar1;
  pfVar3[3] = (float)this_00;
  ppVar5 = std::
           __tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
           ::find_or_insert<void_const*,unsigned_long>
                     ((__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
                       *)(this + 8),&stack0x0000001c);
  *(float **)(ppVar5 + 4) = pfVar3;
  return;
}


