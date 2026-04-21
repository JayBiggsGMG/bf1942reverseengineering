// Original: getChildTemplateCount
// Cleaned: getChildTemplateCount
// Address: 0x0821EFB0


/* dice::ref2::world::LodObjectTemplate::getChildTemplateCount() const */

int __thiscall dice::ref2::world::LodObjectTemplate::getChildTemplateCount(LodObjectTemplate *this)

{
  return *(int *)(this + 0x144) - *(int *)(this + 0x140) >> 2;
}

