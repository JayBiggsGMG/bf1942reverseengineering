/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::removeItem
 * Entry: 000dbabc
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::removeItem(int) */

ICompositeObject * __thiscall dice::ref2::world::BFSoldier::removeItem(BFSoldier *this,int param_1)

{
  ostream *this_00;
  int *piVar1;
  ICompositeObject *pIVar2;
  int iVar3;
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [16];
  Debug aDStack_148 [32];
  ostream aoStack_128 [120];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  if ((param_1 < 1) && (*(int *)(*(int *)(this + 0x4c) + 0x314) <= param_1)) {
    std::string::string(asStack_170,"");
    std::string::string(asStack_164,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,4,asStack_170,0,asStack_164);
    this_00 = std::operator<<(aoStack_128,"removeItem() wrong index:");
    std::ostream::operator<<(this_00,param_1);
    Debug::~Debug(aDStack_148);
    std::string::~string(asStack_164);
    std::string::~string(asStack_170);
  }
  iVar3 = *(int *)(*(int *)(this + 0x3bc) + param_1 * 4);
  if (iVar3 == -1) {
    pIVar2 = (ICompositeObject *)0x0;
  }
  else {
    piVar1 = (int *)getWeaponFromId(this,iVar3);
    if (piVar1 == (int *)0x0) {
      pIVar2 = (ICompositeObject *)0x0;
    }
    else {
      pIVar2 = (ICompositeObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    }
    if (pIVar2 == (ICompositeObject *)0x0) {
      std::string::string(asStack_158,"");
      std::string::string(asStack_164,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_158,0,asStack_164);
      std::operator<<(aoStack_90,"removeItem(): child not found");
      Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_164);
      std::string::~string(asStack_158);
    }
    if (*(int *)(pIVar2 + 0x50) != 0) {
      (**(code **)(*(int *)this + 0x7c))(this,pIVar2);
    }
    *(undefined4 *)(*(int *)(this + 0x3bc) + param_1 * 4) = 0xffffffff;
    piVar1 = (int *)(**(code **)(*(int *)pIVar2 + 8))(pIVar2,&DAT_0000c49c);
    (**(code **)(*piVar1 + 0x28))();
    setFirstPersonFov(pIVar2,-1.0);
    iVar3 = getRootParent((ICompositeObject *)this);
    if (*(int **)(iVar3 + 0x58) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + 0x58) + 0x30))();
    }
  }
  return pIVar2;
}


