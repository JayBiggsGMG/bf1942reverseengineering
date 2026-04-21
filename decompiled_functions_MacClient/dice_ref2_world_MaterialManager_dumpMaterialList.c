/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::dumpMaterialList
 * Entry: 00536224
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::dumpMaterialList() */

void __thiscall dice::ref2::world::MaterialManager::dumpMaterialList(MaterialManager *this)

{
  uint *puVar1;
  int iVar2;
  __tree_node_base *p_Var3;
  char cVar7;
  int *piVar4;
  byte *pbVar5;
  __tree_node_base *p_Var6;
  File aFStack_d0 [4];
  MaterialManager *local_cc;
  MaterialManager *local_c8;
  __tree_node_base *local_c4;
  __tree_node_base *local_c0;
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [68];
  
  io::File::File(aFStack_d0);
  formatString((char *)asStack_bc,"Logs/materialList.con");
  cVar7 = io::File::open(aFStack_d0,asStack_bc,0,1,0);
  std::string::~string(asStack_bc);
  if (cVar7 == '\0') {
    io::File::~File(aFStack_d0);
  }
  else {
    local_cc = *(MaterialManager **)(this + 0x10);
    while( true ) {
      if (local_cc == this + 0xc) break;
      formatString((char *)asStack_b0,"MaterialManager.material %d\n",
                   (ulonglong)*(uint *)(local_cc + 0xc));
      io::File::write(aFStack_d0,asStack_b0);
      std::string::~string(asStack_b0);
      puVar1 = *(uint **)(local_cc + 0x10);
      formatString((char *)asStack_a4,"MaterialManager.materialDefGroup %d\n",(ulonglong)*puVar1);
      io::File::write(aFStack_d0,asStack_a4);
      std::string::~string(asStack_a4);
      formatString((char *)asStack_98,"MaterialManager.materialAttGroup %d\n",(ulonglong)puVar1[1]);
      io::File::write(aFStack_d0,asStack_98);
      std::string::~string(asStack_98);
      formatString((char *)asStack_8c,"MaterialManager.materialDamage %f\n",
                   (ulonglong)(double)(float)puVar1[2] >> 0x20,
                   (ulonglong)(double)(float)puVar1[2] & 0xffffffff);
      io::File::write(aFStack_d0,asStack_8c);
      std::string::~string(asStack_8c);
      formatString((char *)asStack_80,"MaterialManager.materialFriction %f\n",
                   (ulonglong)(double)(float)puVar1[3] >> 0x20,
                   (ulonglong)(double)(float)puVar1[3] & 0xffffffff);
      io::File::write(aFStack_d0,asStack_80);
      std::string::~string(asStack_80);
      formatString((char *)asStack_74,"MaterialManager.materialElasticity %f\n",
                   (ulonglong)(double)(float)puVar1[4] >> 0x20,
                   (ulonglong)(double)(float)puVar1[4] & 0xffffffff);
      io::File::write(aFStack_d0,asStack_74);
      std::string::~string(asStack_74);
      formatString((char *)asStack_68,"MaterialManager.materialResistance %f\n",
                   (ulonglong)(double)(float)puVar1[5] >> 0x20,
                   (ulonglong)(double)(float)puVar1[5] & 0xffffffff);
      io::File::write(aFStack_d0,asStack_68);
      std::string::~string(asStack_68);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_cc);
    }
    local_c8 = *(MaterialManager **)(this + 0x30);
    while (local_c8 != this + 0x2c) {
      iVar2 = *(int *)(local_c8 + 0x10);
      formatString((char *)asStack_5c,"MaterialManager.attGroup %d\n",
                   (ulonglong)*(uint *)(local_c8 + 0xc));
      io::File::write(aFStack_d0,asStack_5c);
      std::string::~string(asStack_5c);
      local_c4 = *(__tree_node_base **)(iVar2 + 8);
      while (local_c4 != (__tree_node_base *)(iVar2 + 4)) {
        formatString((char *)asStack_50,"MaterialManager.setCell %d %f\n",
                     (ulonglong)*(uint *)(local_c4 + 0xc),
                     (ulonglong)(double)**(float **)(local_c4 + 0x10) >> 0x20,
                     (ulonglong)(double)**(float **)(local_c4 + 0x10) & 0xffffffff);
        io::File::write(aFStack_d0,asStack_50);
        std::string::~string(asStack_50);
        piVar4 = (int *)Metrowerks::details::
                        compressed_pair_imp<std::__base_value_compare<float,unsigned_long,std::less<float>>,std::__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>::node*,1>
                        ::second();
        local_c0 = (__tree_node_base *)*piVar4;
        while( true ) {
          p_Var6 = (__tree_node_base *)
                   Metrowerks::details::
                   compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<float_const,unsigned_long>>>,1>
                   ::second();
          p_Var3 = local_c0;
          if (local_c0 == p_Var6) break;
          if (*(int **)(local_c0 + 0x10) != (int *)0x0) {
            pbVar5 = (byte *)(**(code **)(**(int **)(local_c0 + 0x10) + 0x14))();
            if (((ulonglong)*pbVar5 << 0x20) >> 0x27 == 0) {
              pbVar5 = pbVar5 + 1;
            }
            else {
              pbVar5 = *(byte **)(pbVar5 + 8);
            }
            formatString((char *)asStack_44,"MaterialManager.setEffectTemplate %s %f\n",pbVar5,
                         (ulonglong)(double)*(float *)(p_Var3 + 0xc) >> 0x20,
                         (ulonglong)(double)*(float *)(p_Var3 + 0xc) & 0xffffffff);
            io::File::write(aFStack_d0,asStack_44);
            std::string::~string(asStack_44);
          }
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_c0)
          ;
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_c4);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_c8);
    }
    io::File::close(aFStack_d0);
    io::File::~File(aFStack_d0);
  }
  return;
}


