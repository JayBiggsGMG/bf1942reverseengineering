/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::drawFov
 * Entry: 003267b4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00326ab8) */
/* WARNING: Removing unreachable block (ram,0x00326ac4) */
/* WARNING: Removing unreachable block (ram,0x00326ae0) */
/* WARNING: Removing unreachable block (ram,0x00326afc) */
/* dice::ref2::geom::StandardMeshRenderer::drawFov(__bool8) */

void __thiscall
dice::ref2::geom::StandardMeshRenderer::drawFov(StandardMeshRenderer *this,undefined1 param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [16];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  g_drawMode = 2;
  if (((AnimatedMeshTemplate::m_forceSwSkinning == '\0') && (*(int *)(this + 0xa4) == 0)) &&
     (iVar3 = (**(code **)(*rend::renderer + 0x138))(), iVar3 != 0)) {
    local_fc = 0;
    local_f8 = 0;
    local_f4 = 0;
    local_100 = local_100 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_fc,&VertexShader2BoneVertex::mFormat,local_100);
    std::string::string(asStack_f0,"Shaders/SkinningShader2Bones");
    uVar4 = (**(code **)(*rend::renderer + 0x24))(rend::renderer,asStack_f0,&local_fc);
    if (*(int **)(this + 0xa4) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xa4) + 4))();
      *(undefined4 *)(this + 0xa4) = 0;
    }
    *(undefined4 *)(this + 0xa4) = uVar4;
    std::string::~string(asStack_f0);
    if ((ulonglong)(LZCOUNT(uVar4) << 0x20) >> 0x25 != 0) {
      std::string::string(asStack_e4,"");
      std::string::string(asStack_d8,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_e4,0,asStack_d8);
      std::operator<<(aoStack_a8,"Shaders/SkinningShader2Bones vertex shader not created");
      Debug::~Debug(aDStack_c8);
      std::string::~string(asStack_d8);
      std::string::~string(asStack_e4);
    }
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_fc);
  }
  piVar8 = *(int **)(this + 0xa4);
  if (piVar8 != (int *)0x0) {
    rend::States::m_restoreStates = 0;
    DAT_009b1fbc = piVar8;
    piVar5 = (int *)(**(code **)(*piVar8 + 8))(piVar8,0x10c926);
    puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x18))();
    uVar4 = *puVar6;
    rend::States::m_activeVertexShaderHandle = uVar4;
    if ((DAT_009b1fbc == (int *)0x0) ||
       (iVar3 = (**(code **)(*DAT_009b1fbc + 0x10))(), *(int *)(iVar3 + 4) == 0)) {
      if (rend::States::m_usingSoftwareVertexProcessing != '\0') {
        piVar5 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,1100000);
        (**(code **)(*piVar5 + 0x1f0))(piVar5,0);
        rend::States::m_usingSoftwareVertexProcessing = '\0';
      }
    }
    else if ((rend::States::m_usingSoftwareVertexProcessing == '\0') &&
            ((iVar3 = (**(code **)(*rend::renderer + 0x138))(), iVar3 == 0 ||
             (uVar7 = (**(code **)(*rend::renderer + 0x13c))(), uVar7 < 0x60)))) {
      piVar5 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,1100000);
      (**(code **)(*piVar5 + 0x1f0))(piVar5,1);
      rend::States::m_usingSoftwareVertexProcessing = '\x01';
    }
    (**(code **)(*rend::States::m_device + 0x130))(rend::States::m_device,uVar4);
    pcVar2 = rend::States::m_topStack;
    if (*rend::States::m_topStack == '\0') {
      iVar3 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar1 = rend::States::m_topStack + iVar3 * 4 + 0x80;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      *(int *)(pcVar2 + 0x280) = iVar3 + 1;
      *rend::States::m_topStack = '\x01';
    }
    *(int **)(rend::States::m_topStack + 0x914) = piVar8;
  }
  draw(this,this + 0x74,param_2);
  if (*(int *)(this + 0xa4) != 0) {
    rend::States::m_restoreStates = 0;
    DAT_009b1fbc = (int *)0x0;
    if ((rend::States::m_usingSoftwareVertexProcessing != '\0') &&
       ((iVar3 = (**(code **)(*rend::renderer + 0x138))(), iVar3 == 0 ||
        (uVar7 = (**(code **)(*rend::renderer + 0x13c))(), uVar7 < 0x60)))) {
      piVar8 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,1100000);
      (**(code **)(*piVar8 + 0x1f0))(piVar8,0);
      rend::States::m_usingSoftwareVertexProcessing = '\0';
      rend::States::m_activeVertexShaderHandle = 0;
    }
    pcVar2 = rend::States::m_topStack;
    if (*rend::States::m_topStack == '\0') {
      iVar3 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar1 = rend::States::m_topStack + iVar3 * 4 + 0x80;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      *(int *)(pcVar2 + 0x280) = iVar3 + 1;
      *rend::States::m_topStack = '\x01';
    }
    pcVar2 = rend::States::m_topStack;
    pcVar2[0x914] = '\0';
    pcVar2[0x915] = '\0';
    pcVar2[0x916] = '\0';
    pcVar2[0x917] = '\0';
  }
  draw(this,this + 0x5c,param_2);
  g_drawMode = 0;
  return;
}


