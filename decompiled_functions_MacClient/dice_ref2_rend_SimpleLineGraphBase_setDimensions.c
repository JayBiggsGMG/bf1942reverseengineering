/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleLineGraphBase::setDimensions
 * Entry: 0024c6f0
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleLineGraphBase::setDimensions(tagRECT&) */

undefined8 __thiscall
dice::ref2::rend::SimpleLineGraphBase::setDimensions(SimpleLineGraphBase *this,tagRECT *param_1)

{
  if ((*(int *)(param_1 + 4) < *(int *)(param_1 + 0xc)) && (*(int *)param_1 < *(int *)(param_1 + 8))
     ) {
    *(undefined4 *)(this + 8) = *(undefined4 *)param_1;
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0xc);
    return 1;
  }
  return 0;
}


