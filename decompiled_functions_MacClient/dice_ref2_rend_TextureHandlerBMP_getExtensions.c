/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerBMP::getExtensions
 * Entry: 00229648
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerBMP::getExtensions() */

undefined * dice::ref2::rend::TextureHandlerBMP::getExtensions(void)

{
  if (DAT_009aef78 == '\0') {
    std::string::string((string *)&DAT_009aef60,"BMP");
    ___register_global_object(&DAT_009aef60,std::string::~string,&DAT_009aef6c);
    DAT_009aef78 = '\x01';
  }
  return &DAT_009aef60;
}


