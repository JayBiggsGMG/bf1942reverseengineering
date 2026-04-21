/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleBlockGraphBase::setDimensions
 * Entry: 0024b8c4
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleBlockGraphBase::setDimensions(tagRECT&) */

undefined8 __thiscall
dice::ref2::rend::SimpleBlockGraphBase::setDimensions(SimpleBlockGraphBase *this,tagRECT *param_1)

{
  if ((*(int *)(param_1 + 4) < *(int *)(param_1 + 0xc)) && (*(int *)param_1 < *(int *)(param_1 + 8))
     ) {
    *(undefined4 *)(this + 4) = *(undefined4 *)param_1;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0xc);
    return 1;
  }
  return 0;
}


