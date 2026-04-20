/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TranslucentBucketDB::loadSpriteVertexShader
 * Entry: 00222928
 * Naming: semantic
 */


/* dice::ref2::rend::TranslucentBucketDB::loadSpriteVertexShader() */

void __thiscall
dice::ref2::rend::TranslucentBucketDB::loadSpriteVertexShader(TranslucentBucketDB *this)

{
  undefined4 uVar1;
  ostream *poVar2;
  uint local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  local_11c = 0;
  local_118 = 0;
  local_114 = 0;
  local_120 = (uint)local_120._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (&local_11c,(longlong)(int)this + 0x94,local_120);
  std::string::string(asStack_110,"Shaders/Sprite");
  uVar1 = (**(code **)(*renderer + 0x24))(renderer,asStack_110,&local_11c);
  if (*(int **)(this + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x60) + 4))();
    *(undefined4 *)(this + 0x60) = 0;
  }
  *(undefined4 *)(this + 0x60) = uVar1;
  std::string::~string(asStack_110);
  if ((ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25 == 0) {
    std::string::string(asStack_ec,"Shaders/SpriteLighting");
    uVar1 = (**(code **)(*renderer + 0x24))(renderer,asStack_ec,&local_11c);
    if (*(int **)(this + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x68) + 4))();
      *(undefined4 *)(this + 0x68) = 0;
    }
    *(undefined4 *)(this + 0x68) = uVar1;
    std::string::~string(asStack_ec);
    if ((ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25 != 0) {
      if (*(int **)(this + 0x68) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x68) + 4))();
        *(undefined4 *)(this + 0x68) = 0;
      }
      *(undefined4 *)(this + 0x68) = 0;
    }
    std::string::string(asStack_e0,"Shaders/SpriteUVRot");
    uVar1 = (**(code **)(*renderer + 0x24))(renderer,asStack_e0,&local_11c);
    if (*(int **)(this + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x6c) + 4))();
      *(undefined4 *)(this + 0x6c) = 0;
    }
    *(undefined4 *)(this + 0x6c) = uVar1;
    std::string::~string(asStack_e0);
    if ((ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25 != 0) {
      if (*(int **)(this + 0x6c) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x6c) + 4))();
        *(undefined4 *)(this + 0x6c) = 0;
      }
      *(undefined4 *)(this + 0x6c) = 0;
    }
    std::string::string(asStack_d4,"Shaders/SpriteUVRotLighting");
    uVar1 = (**(code **)(*renderer + 0x24))(renderer,asStack_d4,&local_11c);
    if (*(int **)(this + 0x70) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x70) + 4))();
      *(undefined4 *)(this + 0x70) = 0;
    }
    *(undefined4 *)(this + 0x70) = uVar1;
    std::string::~string(asStack_d4);
    if ((ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25 != 0) {
      if (*(int **)(this + 0x70) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x70) + 4))();
        *(undefined4 *)(this + 0x70) = 0;
      }
      *(undefined4 *)(this + 0x70) = 0;
    }
    std::string::string(asStack_c8,"Shaders/SpriteFog");
    uVar1 = (**(code **)(*renderer + 0x24))(renderer,asStack_c8,&local_11c);
    if (*(int **)(this + 100) != (int *)0x0) {
      (**(code **)(**(int **)(this + 100) + 4))();
      *(undefined4 *)(this + 100) = 0;
    }
    *(undefined4 *)(this + 100) = uVar1;
    std::string::~string(asStack_c8);
    if ((ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25 != 0) {
      if (*(int **)(this + 100) != (int *)0x0) {
        (**(code **)(**(int **)(this + 100) + 4))();
        *(undefined4 *)(this + 100) = 0;
      }
      *(undefined4 *)(this + 100) = 0;
    }
    std::string::string(asStack_bc,"Shaders/SpritePointSprite");
    uVar1 = (**(code **)(*renderer + 0x24))(renderer,asStack_bc,&local_11c);
    if (*(int **)(this + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x7c) + 4))();
      *(undefined4 *)(this + 0x7c) = 0;
    }
    *(undefined4 *)(this + 0x7c) = uVar1;
    std::string::~string(asStack_bc);
    if ((ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25 != 0) {
      if (*(int **)(this + 0x7c) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x7c) + 4))();
        *(undefined4 *)(this + 0x7c) = 0;
      }
      *(undefined4 *)(this + 0x7c) = 0;
    }
    if (*(int **)(this + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x5c) + 4))();
      *(undefined4 *)(this + 0x5c) = 0;
    }
    *(undefined4 *)(this + 0x5c) = 0;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_11c);
  }
  else {
    std::string::string(asStack_104,"");
    std::string::string(asStack_f8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_104,0,asStack_f8);
    poVar2 = std::operator<<(aoStack_90,"warning  :");
    poVar2 = std::operator<<(poVar2,"Shaders/Sprite vertex shader");
    std::operator<<(poVar2," not created");
    Debug::~Debug(aDStack_b0);
    std::string::~string(asStack_f8);
    std::string::~string(asStack_104);
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_11c);
  }
  return;
}


