/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TranslucentBucketDB::TranslucentBucketDB
 * Entry: 00222344
 * Naming: semantic
 */


/* dice::ref2::rend::TranslucentBucketDB::TranslucentBucketDB() */

void __thiscall
dice::ref2::rend::TranslucentBucketDB::TranslucentBucketDB(TranslucentBucketDB *this)

{
  undefined4 uVar1;
  string asStack_30 [12];
  string asStack_24 [36];
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  ___cxa_vec_ctor((longlong)(int)this + 0x5c,9,4,SmartPtr<dice::ref2::rend::IVertexShader>::SmartPtr
                  ,SmartPtr<dice::ref2::rend::IVertexShader>::~SmartPtr);
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0x400;
  this[0x90] = (TranslucentBucketDB)0x0;
  this[0x91] = (TranslucentBucketDB)0x0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x94) = 0x22441;
  initBucketArray(this,0x400);
  std::string::string(asStack_30,"");
  std::string::string(asStack_24,"");
  (**(code **)(*renderer + 0x14))(renderer,asStack_30,0,0,asStack_24);
  std::string::~string(asStack_24);
  std::string::~string(asStack_30);
  uVar1 = (**(code **)(*renderer + 0x1c))(renderer,0x12,*(undefined4 *)(this + 0x94),0);
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
    *(undefined4 *)this = 0;
  }
  *(undefined4 *)this = uVar1;
  (**(code **)(*renderer + 0x18))();
  std::string::string(asStack_30,"");
  std::string::string(asStack_24,"");
  (**(code **)(*renderer + 0x14))(renderer,asStack_30,0,0,asStack_24);
  std::string::~string(asStack_24);
  std::string::~string(asStack_30);
  uVar1 = (**(code **)(*renderer + 0x20))(renderer,0x12,0,0);
  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))();
    *(undefined4 *)(this + 0x34) = 0;
  }
  *(undefined4 *)(this + 0x34) = uVar1;
  (**(code **)(*renderer + 0x18))();
  std::string::string(asStack_30,"");
  std::string::string(asStack_24,"");
  (**(code **)(*renderer + 0x14))(renderer,asStack_30,0,0,asStack_24);
  std::string::~string(asStack_24);
  std::string::~string(asStack_30);
  uVar1 = (**(code **)(*renderer + 0x1c))(renderer,2,0x411,0);
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
    *(undefined4 *)(this + 4) = 0;
  }
  *(undefined4 *)(this + 4) = uVar1;
  (**(code **)(*renderer + 0x18))();
  std::string::string(asStack_30,"");
  std::string::string(asStack_24,"");
  (**(code **)(*renderer + 0x14))(renderer,asStack_30,0,0,asStack_24);
  std::string::~string(asStack_24);
  std::string::~string(asStack_30);
  uVar1 = (**(code **)(*renderer + 0x20))(renderer,2,0,0);
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))();
    *(undefined4 *)(this + 0x38) = 0;
  }
  *(undefined4 *)(this + 0x38) = uVar1;
  (**(code **)(*renderer + 0x18))();
  loadSpriteVertexShader(this);
  return;
}


