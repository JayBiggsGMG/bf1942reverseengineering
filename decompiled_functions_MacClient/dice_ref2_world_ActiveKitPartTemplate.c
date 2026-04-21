/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::ActiveKitPartTemplate
 * Entry: 000c3c24
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::ActiveKitPartTemplate() */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::ActiveKitPartTemplate(ActiveKitPartTemplate *this)

{
  KitPartTemplate::KitPartTemplate((KitPartTemplate *)this);
  *(undefined ***)this = &PTR_addRef_00967afc;
  *(undefined ***)(this + 4) = &PTR_addRef_00967b5c;
  *(undefined ***)(this + 0x178) = &PTR_addRef_00967bb8;
  *(float *)(this + 0x1a0) = 0.0;
  *(float *)(this + 0x1a4) = 0.0;
  *(float *)(this + 0x1a8) = 0.0;
  *(float *)(this + 0x1ac) = 0.0;
  *(float *)(this + 0x1b0) = 0.0;
  *(float *)(this + 0x1b4) = 0.0;
  *(undefined4 *)(this + 0x1b8) = 0x37;
  *(undefined4 *)(this + 0x1bc) = 0x37;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1c4) = 0;
  this[0x1c8] = (ActiveKitPartTemplate)0x0;
  *(float *)(this + 0x1d4) = 0.0;
  *(float *)(this + 0x1d8) = 0.0;
  *(float *)(this + 0x1dc) = 0.0;
  *(float *)(this + 0x1e0) = 1.0;
  *(float *)(this + 0x1e4) = 0.0;
  std::string::string((string *)(this + 0x1e8),"");
  std::string::string((string *)(this + 500),"");
  std::string::string((string *)(this + 0x200),"");
  std::string::string((string *)(this + 0x20c),"");
  std::string::string((string *)(this + 0x218),"");
  std::string::string((string *)(this + 0x224),"");
  std::string::string((string *)(this + 0x230),"");
  std::string::string((string *)(this + 0x23c),"");
  std::string::string((string *)(this + 0x248),"");
  std::string::string((string *)(this + 0x254),"");
  std::string::string((string *)(this + 0x260),"");
  std::string::string((string *)(this + 0x26c),"");
  std::string::string((string *)(this + 0x278),"");
  this[0x18d] = (ActiveKitPartTemplate)0x1;
  return;
}


