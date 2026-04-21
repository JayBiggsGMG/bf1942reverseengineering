/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::ObjectTemplateAdm
 * Entry: 0020f564
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::ObjectTemplateAdm() */

void __thiscall dice::ref2::tool::ObjectTemplateAdm::ObjectTemplateAdm(ObjectTemplateAdm *this)

{
  string asStack_30 [16];
  string asStack_20 [12];
  ObjectTemplateAdm local_14;
  
  *this = (ObjectTemplateAdm)0x0;
  this[1] = (ObjectTemplateAdm)0x0;
  ___cxa_vec_ctor((longlong)(int)this + 4,0x80,0x10,Layer::Layer,Layer::~Layer);
  *(undefined4 *)(this + 0x804) = 0;
  std::string::string(asStack_30,DefaultLayer);
  std::string::string(asStack_20,asStack_30);
  local_14 = (ObjectTemplateAdm)0x0;
  std::string::assign((string *)(this + 4),asStack_20);
  this[0x10] = local_14;
  std::string::~string(asStack_20);
  std::string::~string(asStack_30);
  return;
}


