/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIDebugRenderer::renderText
 * Entry: 00709d00
 * Naming: semantic
 */


/* dice::bf::ai::AIDebugRenderer::renderText(dice::ref2::Vec3 const&, std::string const&, unsigned
   int, float) */

void __thiscall
dice::bf::ai::AIDebugRenderer::renderText
          (AIDebugRenderer *this,Vec3 *param_1,string *param_2,uint param_3,float param_4)

{
  double dVar1;
  undefined1 auStack_50 [4];
  AIDebugRenderer *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  float local_2c;
  float local_28;
  
  dVar1 = (double)param_4;
  if (this[4] != (AIDebugRenderer)0x0) {
    local_48 = *(undefined4 *)param_1;
    local_44 = *(undefined4 *)(param_1 + 4);
    local_40 = *(undefined4 *)(param_1 + 8);
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    std::string::assign((string *)&local_3c,param_2);
    local_2c = (float)dVar1;
    local_30 = param_3;
    dVar1 = (double)(**(code **)(*IAITimer::instance + 8))();
    local_4c = this + 0x30;
    local_28 = (float)dVar1;
    std::
    __list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
    ::insert(auStack_50,(longlong)(int)this + 0x2c,&local_4c,&local_48);
    std::string::~string((string *)&local_3c);
  }
  return;
}


