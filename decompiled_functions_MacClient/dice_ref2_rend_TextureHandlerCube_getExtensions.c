/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerCube::getExtensions
 * Entry: 00229bf0
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerCube::getExtensions() */

undefined * dice::ref2::rend::TextureHandlerCube::getExtensions(void)

{
  if (DAT_009aef98 == '\0') {
    std::string::string((string *)&DAT_009aef80,"RCM");
    ___register_global_object(&DAT_009aef80,std::string::~string,&DAT_009aef8c);
    DAT_009aef98 = '\x01';
  }
  return &DAT_009aef80;
}


