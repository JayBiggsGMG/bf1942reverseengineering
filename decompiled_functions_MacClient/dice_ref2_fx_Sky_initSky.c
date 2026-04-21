/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::initSky
 * Entry: 00356dd8
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::initSky() */

void __thiscall dice::ref2::fx::Sky::initSky(Sky *this)

{
  int *piVar1;
  undefined4 uVar2;
  RenderView *this_00;
  __map_do_transform *p_Var3;
  __base_value_compare *p_Var4;
  undefined4 uVar5;
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [48];
  
  this[0x3c] = (Sky)0x1;
  *(float *)(this + 0x1c) = 2500.0;
  *(float *)(this + 0x20) = 333.0;
  std::string::string(asStack_c0,"SkyBox");
  piVar1 = (int *)(**(code **)(*geom::geometryTemplateManager + 0x14))
                            (geom::geometryTemplateManager,asStack_c0);
  std::string::~string(asStack_c0);
  uVar5 = geom::StandardMeshTemplate::m_simplifyMeshes;
  if (piVar1 != (int *)0x0) {
    geom::StandardMeshTemplate::m_simplifyMeshes = 0;
    uVar2 = (**(code **)(*piVar1 + 0x18))(piVar1);
    if (*(int **)(this + 0x60) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x60) + 4))();
      *(undefined4 *)(this + 0x60) = 0;
    }
    *(undefined4 *)(this + 0x60) = uVar2;
    geom::StandardMeshTemplate::m_simplifyMeshes = uVar5;
    if (*(int *)(this + 0x5c) == 0) {
      this_00 = operator_new(0x314);
      if (this_00 != (RenderView *)0x0) {
        rend::RenderView::RenderView(this_00);
      }
      if (*(int **)(this + 0x5c) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x5c) + 4))();
        *(undefined4 *)(this + 0x5c) = 0;
      }
      *(RenderView **)(this + 0x5c) = this_00;
    }
    piVar1 = *(int **)(this + 0x5c);
    (**(code **)(*rend::renderView + 0x18))();
    (**(code **)(*piVar1 + 0x14))(piVar1);
    piVar1 = *(int **)(this + 0x5c);
    (**(code **)(*rend::renderView + 0x3c))();
    (**(code **)(*piVar1 + 0x38))(piVar1);
    (**(code **)(**(int **)(this + 0x5c) + 0x28))(0x3fb99999a0000000);
    (**(code **)(**(int **)(this + 0x5c) + 0x30))(0x40e3880000000000);
    std::string::string(asStack_b4,"up");
    std::string::string(asStack_a8,"up");
    p_Var3 = std::
             __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
             ::find_or_insert<std::string,std::string>
                       ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                         *)(this + 100),asStack_a8);
    p_Var4 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>
                       ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                         *)(this + 0x70),asStack_b4);
    uVar5 = (**(code **)(*rend::textureManager + 0xc))
                      (rend::textureManager,(longlong)(int)p_Var3 + 0xc);
    *(undefined4 *)(p_Var4 + 0xc) = uVar5;
    std::string::~string(asStack_a8);
    std::string::~string(asStack_b4);
    std::string::string(asStack_9c,"down");
    std::string::string(asStack_90,"down");
    p_Var3 = std::
             __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
             ::find_or_insert<std::string,std::string>
                       ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                         *)(this + 100),asStack_90);
    p_Var4 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>
                       ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                         *)(this + 0x70),asStack_9c);
    uVar5 = (**(code **)(*rend::textureManager + 0xc))
                      (rend::textureManager,(longlong)(int)p_Var3 + 0xc);
    *(undefined4 *)(p_Var4 + 0xc) = uVar5;
    std::string::~string(asStack_90);
    std::string::~string(asStack_9c);
    std::string::string(asStack_84,"front");
    std::string::string(asStack_78,"front");
    p_Var3 = std::
             __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
             ::find_or_insert<std::string,std::string>
                       ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                         *)(this + 100),asStack_78);
    p_Var4 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>
                       ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                         *)(this + 0x70),asStack_84);
    uVar5 = (**(code **)(*rend::textureManager + 0xc))
                      (rend::textureManager,(longlong)(int)p_Var3 + 0xc);
    *(undefined4 *)(p_Var4 + 0xc) = uVar5;
    std::string::~string(asStack_78);
    std::string::~string(asStack_84);
    std::string::string(asStack_6c,"back");
    std::string::string(asStack_60,"back");
    p_Var3 = std::
             __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
             ::find_or_insert<std::string,std::string>
                       ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                         *)(this + 100),asStack_60);
    p_Var4 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>
                       ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                         *)(this + 0x70),asStack_6c);
    uVar5 = (**(code **)(*rend::textureManager + 0xc))
                      (rend::textureManager,(longlong)(int)p_Var3 + 0xc);
    *(undefined4 *)(p_Var4 + 0xc) = uVar5;
    std::string::~string(asStack_60);
    std::string::~string(asStack_6c);
    std::string::string(asStack_54,"left");
    std::string::string(asStack_48,"left");
    p_Var3 = std::
             __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
             ::find_or_insert<std::string,std::string>
                       ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                         *)(this + 100),asStack_48);
    p_Var4 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>
                       ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                         *)(this + 0x70),asStack_54);
    uVar5 = (**(code **)(*rend::textureManager + 0xc))
                      (rend::textureManager,(longlong)(int)p_Var3 + 0xc);
    *(undefined4 *)(p_Var4 + 0xc) = uVar5;
    std::string::~string(asStack_48);
    std::string::~string(asStack_54);
    std::string::string(asStack_3c,"right");
    std::string::string(asStack_30,"right");
    p_Var3 = std::
             __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
             ::find_or_insert<std::string,std::string>
                       ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                         *)(this + 100),asStack_30);
    p_Var4 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>
                       ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                         *)(this + 0x70),asStack_3c);
    uVar5 = (**(code **)(*rend::textureManager + 0xc))
                      (rend::textureManager,(longlong)(int)p_Var3 + 0xc);
    *(undefined4 *)(p_Var4 + 0xc) = uVar5;
    std::string::~string(asStack_30);
    std::string::~string(asStack_3c);
  }
  return;
}


