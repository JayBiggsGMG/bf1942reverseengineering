// Original: ~ANDCompositeObjectiveTemplate
// Cleaned: ANDCompositeObjectiveTemplate
// Address: 0x0828A190


/* dice::ref2::world::ANDCompositeObjectiveTemplate::~ANDCompositeObjectiveTemplate() */

void __thiscall
dice::ref2::world::ANDCompositeObjectiveTemplate::~ANDCompositeObjectiveTemplate
          (ANDCompositeObjectiveTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086dd088;
  *(undefined ***)(this + 4) = &PTR_addRef_086dd110;
  std::__destroy_aux<std::string*>(*(undefined4 *)(this + 0x144),*(undefined4 *)(this + 0x148),0);
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (*(string **)(this + 0x144),
             *(int *)(this + 0x14c) - (int)*(string **)(this + 0x144) >> 2);
  ObjectiveTemplate::~ObjectiveTemplate((ObjectiveTemplate *)this);
  operator_delete(this);
  return;
}

