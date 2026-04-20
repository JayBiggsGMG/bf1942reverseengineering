/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracer::init
 * Entry: 001d0240
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracer::init() */

void __thiscall dice::ref2::tool::RayTracer::init(RayTracer *this)

{
  QuadNode *this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
  uint local_180;
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [16];
  Debug aDStack_148 [32];
  ostream aoStack_128 [120];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  if (*(int *)(this + 0x68) == 0) {
    std::string::string(asStack_17c,"");
    uVar1 = (**(code **)(*rend::renderer + 0xb4))(rend::renderer,0x200,0x200,1,2,0x28,asStack_17c,0)
    ;
    if (*(int **)(this + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x68) + 4))();
      *(undefined4 *)(this + 0x68) = 0;
    }
    *(undefined4 *)(this + 0x68) = uVar1;
    std::string::~string(asStack_17c);
    if (*(int *)(this + 0x68) == 0) {
      std::string::string(asStack_170,"");
      std::string::string(asStack_164,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,4,asStack_170,0,asStack_164);
      std::operator<<(aoStack_128,"could not create target texture");
      Debug::~Debug(aDStack_148);
      std::string::~string(asStack_164);
      std::string::~string(asStack_170);
      return;
    }
    std::string::string(asStack_17c,"");
    uVar1 = (**(code **)(*rend::renderer + 0xb4))(rend::renderer,0x200,0x200,1,2,0x44,asStack_17c,0)
    ;
    if (*(int **)(this + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x6c) + 4))();
      *(undefined4 *)(this + 0x6c) = 0;
    }
    *(undefined4 *)(this + 0x6c) = uVar1;
    std::string::~string(asStack_17c);
    if (*(int *)(this + 0x6c) == 0) {
      std::string::string(asStack_158,"");
      std::string::string(asStack_164,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_158,0,asStack_164);
      std::operator<<(aoStack_90,"could not create sysMem texture");
      Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_164);
      std::string::~string(asStack_158);
    }
  }
  local_180 = (uint)local_180._1_3_;
  std::
  __vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>::
  erase_at_end((longlong)(int)this + 0x40,*(undefined4 *)(this + 0x44),local_180);
  if (*(int *)(this + 100) == 0) {
    puVar2 = operator_new(8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = &DAT_00966b88;
      *puVar2 = &DAT_00968db0;
      *puVar2 = &DAT_00968d94;
      *puVar2 = &PTR_addRef_00968d78;
      puVar2[1] = 1;
    }
    *(undefined4 **)(this + 100) = puVar2;
  }
  this_00 = *(QuadNode **)(this + 0x1c);
  if (this_00 != (QuadNode *)0x0) {
    BaseTracer::QuadNode::~QuadNode(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x1c) = 0;
  }
  return;
}


