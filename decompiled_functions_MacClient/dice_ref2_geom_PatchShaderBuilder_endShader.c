/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::endShader
 * Entry: 002edea0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::endShader() */

PatchTerrainShader * __thiscall
dice::ref2::geom::PatchShaderBuilder::endShader(PatchShaderBuilder *this)

{
  PatchTerrainShader *this_00;
  __map_do_transform *p_Var1;
  PatchShaderBuilder *local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKSsPN4dice4ref24geom18PatchTerrainShaderEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 0x14,this + 0x20);
  if (local_20[0] == this + 0x18) {
    this_00 = operator_new(0xc);
    if (this_00 != (PatchTerrainShader *)0x0) {
      PatchTerrainShader::PatchTerrainShader(this_00,this);
    }
    p_Var1 = std::
             __tree_deleter<std::pair<std::string_const,dice::ref2::geom::PatchTerrainShader*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::geom::PatchTerrainShader*>,dice::ref2::geom::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
             ::
             find_or_insert<std::string,std::pair<std::string_const,dice::ref2::geom::PatchTerrainShader*>>
                       ((__tree_deleter<std::pair<std::string_const,dice::ref2::geom::PatchTerrainShader*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::geom::PatchTerrainShader*>,dice::ref2::geom::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                         *)(this + 0x14),(string *)(this + 0x20));
    *(PatchTerrainShader **)(p_Var1 + 0xc) = this_00;
  }
  else {
    this_00 = *(PatchTerrainShader **)(local_20[0] + 0x18);
    (*(code *)**(undefined4 **)this_00)(this_00);
  }
  __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom19IPatchShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE5clearEv
            (this + 4);
  return this_00;
}


