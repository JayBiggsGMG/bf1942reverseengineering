// Original: load
// Cleaned: load
// Address: 0x0838DDE0


/* dice::ref2::geom::Bsp::load(dice::ref2::io::IStream*) */

undefined1 __thiscall dice::ref2::geom::Bsp::load(Bsp *this,IStream *param_1)

{
  int iVar1;
  BspNode *this_00;
  size_t __nbytes;
  undefined1 uVar2;
  void *pvVar3;
  BspNode *pBVar4;
  undefined4 *puVar5;
  size_t extraout_EDX;
  size_t extraout_EDX_00;
  undefined4 *puVar6;
  size_t in_stack_ffffffcc;
  Face **local_1c;
  Face *local_18;
  BspNode *local_14;
  
  *this = (Bsp)0x1;
  io::read((int)param_1,this + 0x40,in_stack_ffffffcc);
  pvVar3 = operator_new__(*(int *)(this + 0x40) << 2);
  *(void **)(this + 0x3c) = pvVar3;
  io::read((int)param_1,this + 0x34,in_stack_ffffffcc);
  iVar1 = *(int *)(this + 0x34);
  pBVar4 = operator_new__(iVar1 * 0x28);
  this_00 = pBVar4;
  __nbytes = extraout_EDX;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    BspNode::BspNode(this_00);
    this_00 = this_00 + 0x28;
    __nbytes = extraout_EDX_00;
  }
  *(BspNode **)(this + 0x38) = pBVar4;
  io::read((int)param_1,this + 0x2c,__nbytes);
  iVar1 = *(int *)(this + 0x2c);
  puVar5 = operator_new__(iVar1 << 5);
  puVar6 = puVar5;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6 = puVar6 + 8;
  }
  *(undefined4 **)(this + 0x30) = puVar5;
  io::read((int)param_1,*(void **)(this + 0x30),*(int *)(this + 0x2c) << 5);
  local_18 = *(Face **)(this + 0x30);
  local_14 = *(BspNode **)(this + 0x38);
  local_1c = *(Face ***)(this + 0x3c);
  uVar2 = BspNode::load((BspNode *)(this + 4),param_1,&local_1c,&local_18,&local_14);
  return uVar2;
}

