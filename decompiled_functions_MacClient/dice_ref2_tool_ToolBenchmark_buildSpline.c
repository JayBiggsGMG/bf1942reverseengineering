/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolBenchmark::buildSpline
 * Entry: 002198f4
 * Naming: semantic
 */


/* dice::ref2::tool::ToolBenchmark::buildSpline() */

void __thiscall dice::ref2::tool::ToolBenchmark::buildSpline(ToolBenchmark *this)

{
  BSpline *this_00;
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  uint local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  string asStack_c8 [12];
  string asStack_bc [12];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  if (3 < *(uint *)(this + 0x1c)) {
    if (*(int **)(this + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x2c) + 4))();
      *(undefined4 *)(this + 0x2c) = 0;
    }
    if (*(int **)(this + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x28) + 4))();
    }
    if (*(int **)(this + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x24) + 0x5c))();
    }
    this_00 = operator_new(0x1c);
    if (this_00 != (BSpline *)0x0) {
      geom::BSpline::BSpline(this_00);
    }
    *(BSpline **)(this + 0x24) = this_00;
    uVar1 = (**(code **)(*(int *)this_00 + 0x30))(this_00);
    *(undefined4 *)(this + 0x28) = uVar1;
    local_ec = 0;
    local_e8 = 0;
    local_e4 = 0;
    for (puVar3 = *(undefined4 **)(this + 0x18);
        puVar3 != (undefined4 *)(*(int *)(this + 0x18) + *(int *)(this + 0x1c) * 0xc);
        puVar3 = puVar3 + 3) {
      local_e0 = *puVar3;
      local_dc = puVar3[1];
      local_d8 = puVar3[2];
      local_f0 = local_f0 & 0xffffff;
      local_d4 = local_e0;
      local_d0 = local_dc;
      local_cc = local_d8;
      std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                (&local_ec,&local_d4,local_f0);
    }
    cVar2 = (**(code **)(**(int **)(this + 0x24) + 0x50))(*(int **)(this + 0x24),3,&local_ec,10,1);
    if (cVar2 == '\0') {
      std::string::string(asStack_c8,"");
      std::string::string(asStack_bc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_c8,0,asStack_bc);
      std::operator<<(aoStack_90,"buildSpline fails");
      Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_bc);
      std::string::~string(asStack_c8);
    }
    std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
              ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_ec);
  }
  return;
}


