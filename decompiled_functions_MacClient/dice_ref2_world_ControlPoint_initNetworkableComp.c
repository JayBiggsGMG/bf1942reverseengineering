/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::initNetworkableComp
 * Entry: 000e34fc
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::initNetworkableComp() */

void __thiscall dice::ref2::world::ControlPoint::initNetworkableComp(ControlPoint *this)

{
  string *this_00;
  int iVar1;
  char cVar2;
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [16];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    this_00 = (string *)(**(code **)(**(int **)(this + 0x4c) + 0x54))();
    iVar1 = std::string::compare(this_00,"");
    if ((iVar1 != 0) &&
       (cVar2 = setNetworkableComp((IObject *)this,(uint)5.46647e-41), cVar2 == '\0')) {
      std::string::string(asStack_d0,"");
      std::string::string(asStack_c4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_d0,0,asStack_c4);
      formatString((char *)asStack_b8,"Failed to create ControlPointNetworkable");
      std::operator<<(auStack_88,asStack_b8);
      std::string::~string(asStack_b8);
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_c4);
      std::string::~string(asStack_d0);
    }
  }
  return;
}


