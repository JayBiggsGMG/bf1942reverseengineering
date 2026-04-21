// Original: ~CompositeObjectiveTemplate
// Cleaned: CompositeObjectiveTemplate
// Address: 0x0828A460


/* dice::ref2::world::CompositeObjectiveTemplate::~CompositeObjectiveTemplate() */

void __thiscall
dice::ref2::world::CompositeObjectiveTemplate::~CompositeObjectiveTemplate
          (CompositeObjectiveTemplate *this)

{
  string *psVar1;
  string *this_00;
  
  *(undefined ***)this = &PTR_addRef_086dd088;
  *(undefined ***)(this + 4) = &PTR_addRef_086dd110;
  psVar1 = *(string **)(this + 0x148);
  for (this_00 = *(string **)(this + 0x144); this_00 != psVar1; this_00 = this_00 + 4) {
    std::string::~string(this_00);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (*(string **)(this + 0x144),
             *(int *)(this + 0x14c) - (int)*(string **)(this + 0x144) >> 2);
  ObjectiveTemplate::~ObjectiveTemplate((ObjectiveTemplate *)this);
  operator_delete(this);
  return;
}

