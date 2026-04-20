// Original: ~AITemplateCover
// Cleaned: AITemplateCover
// Address: 0x085E69E0


/* dice::bf::ai::AITemplateCover::~AITemplateCover() */

void __thiscall dice::bf::ai::AITemplateCover::~AITemplateCover(AITemplateCover *this)

{
  PlanePolygon *this_00;
  undefined4 *puVar1;
  
  this_00 = *(PlanePolygon **)(this + 4);
  *(undefined ***)this = &PTR__AITemplateCover_0870ef08;
  if (this_00 != (PlanePolygon *)0x0) {
    ref2::PlanePolygon::~PlanePolygon(this_00);
    operator_delete(this_00);
  }
  puVar1 = *(undefined4 **)(this + 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    if ((void *)*puVar1 != (void *)0x0) {
      operator_delete__((void *)*puVar1);
    }
    if ((void *)puVar1[1] != (void *)0x0) {
      operator_delete__((void *)puVar1[1]);
    }
    if ((void *)puVar1[2] != (void *)0x0) {
      operator_delete__((void *)puVar1[2]);
    }
    if ((void *)puVar1[3] != (void *)0x0) {
      operator_delete__((void *)puVar1[3]);
    }
    operator_delete(puVar1);
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x20));
  }
  *(undefined ***)this = &PTR__AITemplatePlugIn_0870ee40;
  operator_delete(this);
  return;
}

