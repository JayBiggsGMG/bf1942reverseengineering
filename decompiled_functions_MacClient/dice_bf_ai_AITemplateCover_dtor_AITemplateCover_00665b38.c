/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateCover::~AITemplateCover
 * Entry: 00665b38
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateCover::~AITemplateCover() */

void __thiscall dice::bf::ai::AITemplateCover::~AITemplateCover(AITemplateCover *this)

{
  PlanePolygon *this_00;
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR__AITemplateCover_00942f80;
  this_00 = *(PlanePolygon **)(this + 4);
  if (this_00 != (PlanePolygon *)0x0) {
    ref2::PlanePolygon::~PlanePolygon(this_00);
    operator_delete(this_00);
  }
  puVar1 = *(undefined4 **)(this + 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete__((void *)*puVar1);
    operator_delete__((void *)puVar1[1]);
    operator_delete__((void *)puVar1[2]);
    operator_delete__((void *)puVar1[3]);
    operator_delete(puVar1);
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x20));
  }
  *(undefined ***)this = &PTR__AITemplatePlugIn_00972444;
  operator_delete(this);
  return;
}


