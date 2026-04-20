// Original: init
// Cleaned: init
// Address: 0x08449220


/* dice::ref2::MathModule::init() */

int dice::ref2::MathModule::init(EVP_PKEY_CTX *ctx)

{
  initMath();
  console::Manager::registerNameForType(console::manager,PTR_typeinfo_name_086fa034,"vec2");
  console::Manager::registerNameForType(console::manager,PTR_typeinfo_name_086fa034,"vec2");
  console::Manager::registerNameForType(console::manager,PTR_typeinfo_name_086fa034,"vec2");
  console::Manager::registerNameForType(console::manager,PTR_typeinfo_name_086fa040,"vec3");
  console::Manager::registerNameForType(console::manager,PTR_typeinfo_name_086fa040,"vec3");
  console::Manager::registerNameForType(console::manager,PTR_typeinfo_name_086fa040,"vec3");
  console::Manager::registerNameForType(console::manager,PTR_typeinfo_name_086fa04c,"vec4");
  console::Manager::registerNameForType(console::manager,PTR_typeinfo_name_086fa04c,"vec4");
  console::Manager::registerNameForType(console::manager,PTR_typeinfo_name_086fa04c,"vec4");
  return 1;
}

