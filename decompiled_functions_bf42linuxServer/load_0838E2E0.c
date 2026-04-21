// Original: load
// Cleaned: load
// Address: 0x0838E2E0


/* dice::ref2::geom::BspNode::load(dice::ref2::io::IStream*, dice::ref2::geom::BspNode::Face**&,
   dice::ref2::geom::BspNode::Face*&, dice::ref2::geom::BspNode*&) */

undefined4 __thiscall
dice::ref2::geom::BspNode::load
          (BspNode *this,IStream *param_1,Face ***param_2,Face **param_3,BspNode **param_4)

{
  uint uVar1;
  IStream *__buf;
  size_t sVar2;
  char local_16;
  char local_15;
  int local_14;
  
  sVar2 = 0x18;
  io::read((int)param_1,this + 8,0x18);
  io::read((int)param_1,this,sVar2);
  if (*(int *)this == 0) {
    *(undefined4 *)(this + 4) = 0;
    sVar2 = 0;
  }
  else {
    *(Face ***)(this + 4) = *param_2;
    *param_2 = *param_2 + *(int *)this;
    sVar2 = *(size_t *)this;
  }
  uVar1 = 0;
  __buf = param_1;
  if (sVar2 != 0) {
    __buf = (IStream *)&local_14;
    do {
      io::read((int)param_1,__buf,sVar2);
      sVar2 = *(size_t *)(this + 4);
      *(Face **)(sVar2 + uVar1 * 4) = *param_3 + local_14 * 0x20;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)this);
  }
  sVar2 = io::read((int)param_1,&local_15,(size_t)__buf);
  if (local_15 != '\0') {
    *(BspNode **)(this + 0x20) = *param_4;
    *param_4 = *param_4 + 0x28;
    sVar2 = load(*(BspNode **)(this + 0x20),param_1,param_2,param_3,param_4);
  }
  io::read((int)param_1,&local_16,sVar2);
  if (local_16 != '\0') {
    *(BspNode **)(this + 0x24) = *param_4;
    *param_4 = *param_4 + 0x28;
    load(*(BspNode **)(this + 0x24),param_1,param_2,param_3,param_4);
  }
  return 1;
}

