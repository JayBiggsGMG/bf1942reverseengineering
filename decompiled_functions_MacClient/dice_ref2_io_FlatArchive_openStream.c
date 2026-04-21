/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::openStream
 * Entry: 00289634
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::openStream() */

undefined8 __thiscall dice::ref2::io::FlatArchive::openStream(FlatArchive *this)

{
  undefined8 uVar1;
  int iVar2;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (this[0x49] == (FlatArchive)0x0) {
    iVar2 = (**(code **)(**(int **)(this + 0xc) + 0xc))
                      (*(int **)(this + 0xc),(longlong)(int)this + 0x14,2,0,2);
    if (*(int **)(this + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x10) + 4))();
      *(undefined4 *)(this + 0x10) = 0;
    }
    *(int *)(this + 0x10) = iVar2;
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
    uVar1 = 0;
  }
  return uVar1;
}


