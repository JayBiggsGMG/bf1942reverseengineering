/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::~ObjectTemplateAdm
 * Entry: 00839490
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::~ObjectTemplateAdm() */

void __thiscall dice::ref2::tool::ObjectTemplateAdm::~ObjectTemplateAdm(ObjectTemplateAdm *this)

{
  if (*(int **)(this + 0x804) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x804) + 4))();
  }
  ___cxa_vec_cleanup((longlong)(int)this + 4,0x80,0x10,Layer::~Layer);
  return;
}


