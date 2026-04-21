/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchBlock::PatchBlock
 * Entry: 002e1bbc
 * Naming: semantic
 */


/* dice::ref2::geom::PatchBlock::PatchBlock(dice::ref2::geom::PatchCellCache&, unsigned int,
   unsigned int, int, int, int) */

void __thiscall
dice::ref2::geom::PatchBlock::PatchBlock
          (PatchBlock *this,PatchCellCache *param_1,uint param_2,uint param_3,int param_4,
          int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  char acStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [56];
  
  *(PatchCellCache **)this = param_1;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(this + 4) = iVar1;
  if (iVar1 != 0) {
    *(PatchBlock **)(*(int *)(this + 4) + 8) = this;
  }
  uVar3 = (ulonglong)DAT_009c2738;
  *(undefined4 *)(this + 8) = 0;
  DAT_009c2738 = DAT_009c2738 + 1;
  *(PatchBlock **)(param_1 + 8) = this;
  _sprintf(acStack_50,"tb:%d",uVar3," \"",param_4,param_5,param_6);
  std::string::string(asStack_44,acStack_50);
  std::string::string(asStack_38,"");
  (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_44,0,0,asStack_38);
  std::string::~string(asStack_38);
  std::string::~string(asStack_44);
  uVar2 = (**(code **)(*rend::renderer + 0x1c))
                    (rend::renderer,4,
                     "s.framework/Versions/A/Frameworks/FindByContent.framework/Versions/A/FindByContent"
                     ,param_2);
  *(undefined4 *)(this + 0xc) = uVar2;
  uVar2 = (**(code **)(*rend::renderer + 0x20))(rend::renderer,4,0,param_3);
  *(undefined4 *)(this + 0x10) = uVar2;
  (**(code **)(*rend::renderer + 0x18))();
  return;
}


