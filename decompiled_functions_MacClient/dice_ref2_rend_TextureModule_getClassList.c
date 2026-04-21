/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureModule::getClassList
 * Entry: 00225424
 * Naming: semantic
 */


/* dice::ref2::rend::TextureModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall dice::ref2::rend::TextureModule::getClassList(TextureModule *this,vector *param_1)

{
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
  uint local_15c;
  string asStack_158 [12];
  string asStack_14c [12];
  string asStack_140 [12];
  string asStack_134 [12];
  string asStack_128 [12];
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  float local_e0;
  string asStack_dc [12];
  code *local_d0;
  float local_cc;
  string asStack_c8 [12];
  code *local_bc;
  float local_b8;
  string asStack_b4 [12];
  code *local_a8;
  float local_a4;
  string asStack_a0 [12];
  code *local_94;
  float local_90;
  string asStack_8c [12];
  code *local_80;
  float local_7c;
  string asStack_78 [12];
  code *local_6c;
  float local_68;
  string asStack_64 [12];
  code *local_58;
  float local_54;
  string asStack_50 [12];
  code *local_44;
  float local_40;
  string asStack_3c [12];
  code *local_30;
  float local_2c;
  string asStack_28 [12];
  code *local_1c;
  
  std::string::string(asStack_158,"dice.ref2.rend.TextureManager.Standard");
  local_e0 = 7.14666e-40;
  std::string::string(asStack_dc,asStack_158);
  local_d0 = TextureManager::create;
  local_180 = (uint)local_180._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_e0,local_180);
  std::string::~string(asStack_dc);
  std::string::~string(asStack_158);
  std::string::string(asStack_14c,"dice.ref2.rend.TextureHandler.Targa");
  local_cc = 7.14668e-40;
  std::string::string(asStack_c8,asStack_14c);
  local_bc = TextureHandlerTarga::create;
  local_17c = (uint)local_17c._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_cc,local_17c);
  std::string::~string(asStack_c8);
  std::string::~string(asStack_14c);
  std::string::string(asStack_140,"dice.ref2.rend.TextureHandler.DDS");
  local_b8 = 7.14669e-40;
  std::string::string(asStack_b4,asStack_140);
  local_a8 = TextureHandlerDDS::create;
  local_178 = (uint)local_178._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_b8,local_178);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_140);
  std::string::string(asStack_134,"dice.ref2.rend.TextureHandler.Cube");
  local_a4 = 7.14672e-40;
  std::string::string(asStack_a0,asStack_134);
  local_94 = TextureHandlerCube::create;
  local_174 = (uint)local_174._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_a4,local_174);
  std::string::~string(asStack_a0);
  std::string::~string(asStack_134);
  std::string::string(asStack_128,"dice.ref2.rend.TextureHandler.BMP");
  local_90 = 7.14671e-40;
  std::string::string(asStack_8c,asStack_128);
  local_80 = TextureHandlerBMP::create;
  local_170 = (uint)local_170._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_90,local_170);
  std::string::~string(asStack_8c);
  std::string::~string(asStack_128);
  std::string::string(asStack_11c,"dice.ref2.rend.TextureHandler.RTX");
  local_7c = 4.3242477e+21;
  std::string::string(asStack_78,asStack_11c);
  local_6c = TextureHandlerRTX::create;
  local_16c = (uint)local_16c._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_7c,local_16c);
  std::string::~string(asStack_78);
  std::string::~string(asStack_11c);
  std::string::string(asStack_110,"dice.ref2.rend.TextureConverter.Standard");
  local_68 = 7.14679e-40;
  std::string::string(asStack_64,asStack_110);
  local_58 = TextureConverter::create;
  local_168 = (uint)local_168._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_68,local_168);
  std::string::~string(asStack_64);
  std::string::~string(asStack_110);
  std::string::string(asStack_104,"dice.ref2.rend.Texture.Memory.2D");
  local_54 = 7.1468e-40;
  std::string::string(asStack_50,asStack_104);
  local_44 = MemTexture2D::create;
  local_164 = (uint)local_164._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_54,local_164);
  std::string::~string(asStack_50);
  std::string::~string(asStack_104);
  std::string::string(asStack_f8,"dice.ref2.rend.Texture.Memory.3D");
  local_40 = 5.4426e+08;
  std::string::string(asStack_3c,asStack_f8);
  local_30 = MemTexture3D::create;
  local_160 = (uint)local_160._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_40,local_160);
  std::string::~string(asStack_3c);
  std::string::~string(asStack_f8);
  std::string::string(asStack_ec,"dice.ref2.rend.ScaleFilter.AverageMipmap");
  local_2c = -1.8714616e+08;
  std::string::string(asStack_28,asStack_ec);
  local_1c = AverageMipmapScaleFilter::create;
  local_15c = (uint)local_15c._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_2c,local_15c);
  std::string::~string(asStack_28);
  std::string::~string(asStack_ec);
  return;
}


