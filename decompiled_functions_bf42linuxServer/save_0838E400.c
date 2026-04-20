// Original: save
// Cleaned: save
// Address: 0x0838E400


/* dice::ref2::geom::BspNode::save(dice::ref2::io::IStream*, dice::ref2::geom::Bsp const&) const */

undefined4 __thiscall dice::ref2::geom::BspNode::save(BspNode *this,IStream *param_1,Bsp *param_2)

{
  int iVar1;
  size_t __n;
  void *__buf;
  size_t extraout_ECX;
  size_t extraout_ECX_00;
  uint uVar2;
  size_t sVar3;
  
  uVar2 = 0;
  sVar3 = 0x18;
  io::write((int)param_1,this + 8,0x18);
  __n = io::write((int)param_1,*(void **)this,sVar3);
  sVar3 = extraout_ECX;
  if (*(int *)this != 0) {
    do {
      uVar2 = uVar2 + 1;
      __buf = (void *)Bsp::findFaceIndex((Face *)param_2);
      __n = io::write((int)param_1,__buf,__n);
      sVar3 = extraout_ECX_00;
    } while (uVar2 < *(uint *)this);
  }
  iVar1 = *(int *)(this + 0x20);
  io::write((int)param_1,(void *)(uint)(iVar1 != 0),sVar3);
  if (iVar1 != 0) {
    save(*(BspNode **)(this + 0x20),param_1,param_2);
  }
  sVar3 = *(size_t *)(this + 0x24);
  io::write((int)param_1,(void *)(uint)(sVar3 != 0),sVar3);
  if (sVar3 != 0) {
    save(*(BspNode **)(this + 0x24),param_1,param_2);
  }
  return 1;
}

