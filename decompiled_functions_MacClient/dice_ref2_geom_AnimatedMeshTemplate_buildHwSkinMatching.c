/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMeshTemplate::buildHwSkinMatching
 * Entry: 002fd0ec
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMeshTemplate::buildHwSkinMatching(std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >&, unsigned int, dice::anim::Skeleton*,
   unsigned int&, dice::ref2::LocalBoundingBox&) */

void __thiscall
dice::ref2::geom::AnimatedMeshTemplate::buildHwSkinMatching
          (AnimatedMeshTemplate *this,vector *param_1,uint param_2,Skeleton *param_3,uint *param_4,
          LocalBoundingBox *param_5)

{
  undefined8 uVar1;
  uint uVar2;
  longlong lVar3;
  
  *(undefined4 *)(this + param_2 * 4 + 0x678) = 0;
  uVar1 = anim::Skin::getVertexInformation(*(Skin **)(this + 0x20c),param_3);
  lVar3 = 0;
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 4); uVar2 = uVar2 + 1) {
    DAT_009c3b64 = param_3;
    __ZN4dice4ref24geom20AnimatedMeshTemplate18fillHwSkinnedBlockEPNS1_23VertexShader2BoneVertexERNS1_17AnimatedMeshBlockERKSt6vectorINS_4anim4Skin8VerBlendESaISK_EERjjjRNS0_16LocalBoundingBoxE
              (this,0,(ulonglong)*(uint *)param_1 + lVar3,uVar1,param_4,param_2,2,param_5);
    DAT_009c3b64 = (Skeleton *)0x0;
    lVar3 = lVar3 + 0x78;
  }
  return;
}


