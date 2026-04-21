/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SpriteInfo::draw
 * Entry: 00221a38
 * Naming: semantic
 */


/* dice::ref2::rend::SpriteInfo::draw(dice::ref2::rend::TranslucentBucketDB*) */

void __thiscall dice::ref2::rend::SpriteInfo::draw(SpriteInfo *this,TranslucentBucketDB *param_1)

{
  int iVar1;
  void *pvVar2;
  IVertexShader *pIVar3;
  
  iVar1 = *(int *)(this + 0x44);
  pIVar3 = SmartPtr::operator_cast_to_IVertexShader_
                     ((SmartPtr *)(param_1 + *(int *)(iVar1 + 0xc) * 4 + 0x5c));
  States::setVertexShaderIM(pIVar3);
  States::setBlendModeIM(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18));
  if (*(void **)(iVar1 + 4) != (void *)0x0) {
    States::setVertexShaderConstant(0x11,*(void **)(iVar1 + 4),5);
  }
  pvVar2 = *(void **)(iVar1 + 8);
  if (pvVar2 == (void *)0x0) {
    States::setColorCombineIM(1,1,2,0);
    States::setAlphaCombineIM(1,1,2,0);
  }
  else {
    States::setVertexShaderConstant(0x1a,pvVar2,1);
    States::setTextureIM(1,*(ITexture **)((int)pvVar2 + 0x10));
    States::setColorCombineIM(1,4,1,2);
    States::setAlphaCombineIM(1,2,1,2);
  }
  if (*(int *)(iVar1 + 0xc) != 8) {
    States::setTextureIM(0,*(ITexture **)(iVar1 + 0x10));
  }
  fillDynamicBlock(this,param_1);
  (**(code **)(*renderer + 0x78))(renderer,*(undefined4 *)param_1,0);
  (**(code **)(*renderer + 0x7c))(renderer,*(undefined4 *)(param_1 + 0x34),0);
  (**(code **)(*renderer + 0x88))(renderer,4,0,0);
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}


