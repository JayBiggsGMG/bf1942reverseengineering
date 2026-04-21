/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::remove
 * Entry: 002ef8ac
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::remove(dice::ref2::geom::PatchTerrainShader*) */

void __thiscall
dice::ref2::geom::PatchShaderBuilder::remove(PatchShaderBuilder *this,PatchTerrainShader *param_1)

{
  PatchShaderBuilder *local_d0;
  string asStack_cc [12];
  string asStack_c0 [16];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  local_d0 = *(PatchShaderBuilder **)(this + 0x1c);
  while( true ) {
    if (local_d0 == this + 0x18) {
      std::string::string(asStack_cc,"");
      std::string::string(asStack_c0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_cc,0,asStack_c0);
      std::operator<<(aoStack_90,"Couldn\'t remove PatchTerrainShader from shader list");
      Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_c0);
      std::string::~string(asStack_cc);
      return;
    }
    if (*(PatchTerrainShader **)(local_d0 + 0x18) == param_1) break;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_d0);
  }
  __ZNSt14__tree_deleterISt4pairIKSsPN4dice4ref24geom18PatchTerrainShaderEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE5eraseENSP_18__generic_iteratorILu7__bool81EEE
            (this + 0x14);
  return;
}


