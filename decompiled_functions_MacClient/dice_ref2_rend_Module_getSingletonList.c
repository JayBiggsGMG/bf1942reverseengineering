/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Module::getSingletonList
 * Entry: 00255144
 * Naming: semantic
 */


/* dice::ref2::rend::Module::getSingletonList(std::vector<dice::ref2::SingletonRegInfo,
   std::allocator<dice::ref2::SingletonRegInfo> >&) */

void __thiscall dice::ref2::rend::Module::getSingletonList(Module *this,vector *param_1)

{
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  undefined4 *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  string asStack_78 [12];
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  string asStack_60 [12];
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  string asStack_48 [12];
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  string asStack_30 [12];
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (_useNullDeviceRenderer == '\0') {
    std::string::string(asStack_c0,"Renderer");
    std::string::string(asStack_78,asStack_c0);
    local_6c = &renderer;
    local_68 = 500000;
    local_64 = 0x7c831;
    local_dc = local_dc & 0xffffff;
    std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
    push_back(param_1,asStack_78,local_dc);
    std::string::~string(asStack_78);
    std::string::~string(asStack_c0);
  }
  else {
    std::string::string(asStack_cc,"Renderer");
    std::string::string(asStack_90,asStack_cc);
    local_84 = &renderer;
    local_80 = 500000;
    local_7c = 0x2d51659;
    local_e0 = local_e0 & 0xffffff;
    std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
    push_back(param_1,asStack_90,local_e0);
    std::string::~string(asStack_90);
    std::string::~string(asStack_cc);
  }
  std::string::string(asStack_b4,"RenderView");
  std::string::string(asStack_60,asStack_b4);
  local_54 = &renderView;
  local_50 = 0x7a13e;
  local_4c = 0xb02c400;
  local_d8 = (uint)local_d8._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_60,local_d8);
  std::string::~string(asStack_60);
  std::string::~string(asStack_b4);
  std::string::string(asStack_a8,"TextureManager");
  std::string::string(asStack_48,asStack_a8);
  local_3c = &textureManager;
  local_38 = 0x7a132;
  local_34 = 0x7c833;
  local_d4 = (uint)local_d4._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_48,local_d4);
  std::string::~string(asStack_48);
  std::string::~string(asStack_a8);
  std::string::string(asStack_9c,"ShaderManager");
  std::string::string(asStack_30,asStack_9c);
  local_24 = &shaderManager;
  local_20 = 0x7a147;
  local_1c = 0x467bc7fe;
  local_d0 = (uint)local_d0._1_3_;
  std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
  push_back(param_1,asStack_30,local_d0);
  std::string::~string(asStack_30);
  std::string::~string(asStack_9c);
  return;
}


