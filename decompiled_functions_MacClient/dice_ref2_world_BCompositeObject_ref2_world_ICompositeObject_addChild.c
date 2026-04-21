/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::addChild
 * Entry: 008302c0
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::addChild(dice::ref2::world::ICompositeObject*)
    */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::addChild
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,ICompositeObject *param_1)

{
  int *piVar1;
  int iVar2;
  string asStack_200 [12];
  string asStack_1f4 [12];
  string asStack_1e8 [16];
  float local_1d8;
  float fStack_1d4;
  float local_1d0;
  float fStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float local_1c0;
  float fStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float local_1b0;
  float fStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float local_1a0;
  float fStack_19c;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  iVar2 = *(int *)(this + 0x60);
  piVar1 = *(int **)(param_1 + 0x60);
  if (iVar2 == 0) {
    std::string::string(asStack_200,"");
    std::string::string(asStack_1f4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_200,0,asStack_1f4);
    std::operator<<(aoStack_138,"No physicsNodeComp!");
    Debug::~Debug(aDStack_158);
    std::string::~string(asStack_1f4);
    std::string::~string(asStack_200);
  }
  if (piVar1 == (int *)0x0) {
    std::string::string(asStack_1e8,"");
    std::string::string(asStack_1f4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_1e8,0,asStack_1f4);
    std::operator<<(aoStack_a0,"No physicsNodeComp!");
    Debug::~Debug(aDStack_c0);
    std::string::~string(asStack_1f4);
    std::string::~string(asStack_1e8);
  }
  else {
    (**(code **)(*piVar1 + 0x14))(piVar1,iVar2);
  }
  (**(code **)(*responsePhysicsManager + 0x10))(responsePhysicsManager,param_1);
  (**(code **)(*(int *)param_1 + 0x88))(param_1,this);
  piVar1 = *(int **)(this + 0xe0);
  if (piVar1 == (int *)0x0) {
    *(ICompositeObject **)(this + 0xe0) = param_1;
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x1000000;
  }
  else {
    (**(code **)(*piVar1 + 0x80))(piVar1,param_1);
  }
  if ((*(uint *)(this + 4) & 8) != 0) {
    (**(code **)(*(int *)param_1 + 0x24))(param_1,0x10,0);
  }
  if ((*(uint *)(param_1 + 4) & 0x800) != 0) {
    (**(code **)(*BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl + 0x104))
              (BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl,param_1);
  }
  (**(code **)(*(int *)param_1 + 0x24))(param_1,0,0x10000);
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    local_1a8 = 0.0;
    fStack_1a4 = 0.0;
    DAT_00975218 = 0;
    local_1a0 = 0.0;
    fStack_19c = 1.0;
    DAT_00975220 = 0x3f800000;
    local_1b8 = 0.0;
    fStack_1b4 = 0.0;
    DAT_00975208 = 0;
    local_1b0 = 1.0;
    fStack_1ac = 0.0;
    DAT_00975210 = 0x3f80000000000000;
    local_1c8 = 0.0;
    fStack_1c4 = 1.0;
    DAT_009751f8 = 0x3f800000;
    local_1c0 = 0.0;
    fStack_1bc = 0.0;
    DAT_00975200 = 0;
    local_1d8 = 1.0;
    fStack_1d4 = 0.0;
    BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    local_1d0 = 0.0;
    fStack_1cc = 0.0;
    DAT_009751f0 = 0;
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
  }
  local_198 = BaseMatrix4<float>::getIdentity()::identity;
  local_190 = DAT_009751f0;
  local_188 = DAT_009751f8;
  local_180 = DAT_00975200;
  local_178 = DAT_00975208;
  local_170 = DAT_00975210;
  local_168 = DAT_00975218;
  local_160 = DAT_00975220;
  (**(code **)(*(int *)param_1 + 0x70))(param_1,&local_198);
  (**(code **)(*(int *)this + 0x24))(this,0x280020,0);
  iVar2 = getRootParent((ICompositeObject *)this);
  piVar1 = *(int **)(iVar2 + 100);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x54))(piVar1);
    (**(code **)(*piVar1 + 0x3c))(piVar1);
  }
  if (*(int **)(param_1 + 100) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 100) + 0x54))();
  }
  return;
}


