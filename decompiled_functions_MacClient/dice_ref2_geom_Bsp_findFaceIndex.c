/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Bsp::findFaceIndex
 * Entry: 002fef48
 * Naming: semantic
 */


/* dice::ref2::geom::Bsp::findFaceIndex(dice::ref2::geom::BspNode::Face const*) const */

longlong __thiscall dice::ref2::geom::Bsp::findFaceIndex(Bsp *this,Face *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  uVar1 = (ulonglong)*(uint *)(this + 0x2c);
  lVar2 = 0;
  iVar3 = 0;
  while( true ) {
    if (uVar1 == 0) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      std::operator<<(aoStack_88,"notfound");
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
      return 0;
    }
    if ((Face *)(*(int *)(this + 0x30) + iVar3) == param_1) break;
    iVar3 = iVar3 + 0x20;
    lVar2 = lVar2 + 1;
    uVar1 = uVar1 - 1;
  }
  return lVar2;
}


