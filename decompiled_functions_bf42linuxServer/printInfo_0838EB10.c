// Original: printInfo
// Cleaned: printInfo
// Address: 0x0838EB10


/* dice::ref2::geom::BspNode::printInfo(int) */

void __thiscall dice::ref2::geom::BspNode::printInfo(BspNode *this,int param_1)

{
  char local_8c [128];
  
  if (*(int *)this == 0) {
    sprintf(local_8c,"%*d splitPlane",param_1 * 4,param_1);
    if (*(int *)(this + 0x20) != 0) {
      printInfo(*(BspNode **)(this + 0x20),param_1 + 1);
    }
    if (*(int *)(this + 0x24) != 0) {
      printInfo(*(BspNode **)(this + 0x24),param_1 + 1);
    }
  }
  else {
    sprintf(local_8c,"%*d leafSz ",param_1 * 4,*(int *)this);
  }
  return;
}

