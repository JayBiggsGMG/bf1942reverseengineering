/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObject::addChild
 * Entry: 0007db70
 * Naming: semantic
 */


/* dice::ref2::world::LodObject::addChild(dice::ref2::world::ICompositeObject*) */

void __thiscall dice::ref2::world::LodObject::addChild(LodObject *this,ICompositeObject *param_1)

{
  int *piVar1;
  int iVar2;
  LodObject *pLVar3;
  longlong lVar4;
  undefined8 uVar5;
  ostream *poVar6;
  longlong lVar7;
  ICompositeObject *pIStack0000001c;
  uint local_290;
  string asStack_28c [12];
  string asStack_280 [12];
  string asStack_274 [12];
  string asStack_268 [16];
  float local_258;
  float fStack_254;
  float local_250;
  float fStack_24c;
  float local_248;
  float fStack_244;
  float local_240;
  float fStack_23c;
  float local_238;
  float fStack_234;
  float local_230;
  float fStack_22c;
  float local_228;
  float fStack_224;
  float local_220;
  float fStack_21c;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  Debug aDStack_1d8 [32];
  ostream aoStack_1b8 [120];
  Debug aDStack_140 [32];
  ostream aoStack_120 [120];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  lVar4 = (longlong)(int)this;
  piVar1 = *(int **)(param_1 + 0x60);
  pLVar3 = this;
  if (this != (LodObject *)0x0) {
    pLVar3 = this + 4;
  }
  iVar2 = *(int *)(pLVar3 + 0x60);
  pIStack0000001c = param_1;
  if (iVar2 == 0) {
    std::string::string(asStack_28c,"");
    std::string::string(asStack_280,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1d8,4,asStack_28c,0,asStack_280);
    std::operator<<(aoStack_1b8,"No physicsNodeComp!");
    Debug::~Debug(aDStack_1d8);
    std::string::~string(asStack_280);
    std::string::~string(asStack_28c);
  }
  if (piVar1 == (int *)0x0) {
    std::string::string(asStack_274,"");
    std::string::string(asStack_280,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_274,0,asStack_280);
    std::operator<<(aoStack_120,"No physicsNodeComp!");
    Debug::~Debug(aDStack_140);
    std::string::~string(asStack_280);
    std::string::~string(asStack_274);
  }
  else {
    (**(code **)(*piVar1 + 0x14))(piVar1,iVar2);
  }
  pLVar3 = this;
  if (this != (LodObject *)0x0) {
    pLVar3 = this + 4;
  }
  piVar1 = *(int **)(pLVar3 + 100);
  if (piVar1 == (int *)0x0) {
    std::string::string(asStack_268,"");
    std::string::string(asStack_280,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_268,0,asStack_280);
    uVar5 = (**(code **)(**(int **)(this + 0x50) + 0x14))();
    poVar6 = std::operator<<(aoStack_88,"No parent responseComp for:");
    std::operator<<(poVar6,uVar5);
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_280);
    std::string::~string(asStack_268);
  }
  else {
    (**(code **)(*piVar1 + 0x54))(piVar1);
    (**(code **)(*piVar1 + 0x3c))(piVar1);
  }
  piVar1 = *(int **)(pIStack0000001c + 100);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x54))(piVar1);
    (**(code **)(*piVar1 + 0x3c))(piVar1);
  }
  (**(code **)(*responsePhysicsManager + 0x10))(responsePhysicsManager,pIStack0000001c);
  lVar7 = lVar4;
  if (this != (LodObject *)0x0) {
    lVar7 = lVar4 + 4;
  }
  (**(code **)(*(int *)pIStack0000001c + 0x88))(pIStack0000001c,lVar7);
  *(uint *)(this + 8) = *(uint *)(this + 8) | 0x1000000;
  local_290 = (uint)local_290._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar4 + 0x114,&stack0x0000001c,local_290);
  if ((*(uint *)(this + 8) & 8) != 0) {
    (**(code **)(*(int *)pIStack0000001c + 0x24))(pIStack0000001c,0x10,0);
  }
  if ((*(uint *)(pIStack0000001c + 4) & 0x800) != 0) {
    (**(code **)(*BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl + 0x104))();
  }
  (**(code **)(*(int *)pIStack0000001c + 0x24))(pIStack0000001c,0,0x10000);
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    local_228 = 0.0;
    fStack_224 = 0.0;
    DAT_00975218 = 0;
    local_220 = 0.0;
    fStack_21c = 1.0;
    DAT_00975220 = 0x3f800000;
    local_238 = 0.0;
    fStack_234 = 0.0;
    DAT_00975208 = 0;
    local_230 = 1.0;
    fStack_22c = 0.0;
    DAT_00975210 = 0x3f80000000000000;
    local_248 = 0.0;
    fStack_244 = 1.0;
    DAT_009751f8 = 0x3f800000;
    local_240 = 0.0;
    fStack_23c = 0.0;
    DAT_00975200 = 0;
    local_258 = 1.0;
    fStack_254 = 0.0;
    BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    local_250 = 0.0;
    fStack_24c = 0.0;
    DAT_009751f0 = 0;
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
  }
  local_218 = BaseMatrix4<float>::getIdentity()::identity;
  local_210 = DAT_009751f0;
  local_208 = DAT_009751f8;
  local_200 = DAT_00975200;
  local_1f8 = DAT_00975208;
  local_1f0 = DAT_00975210;
  local_1e8 = DAT_00975218;
  local_1e0 = DAT_00975220;
  (**(code **)(*(int *)pIStack0000001c + 0x70))(pIStack0000001c,&local_218);
  (**(code **)(*(int *)(this + 4) + 0x24))(lVar4 + 4,0x280020,0);
  return;
}


