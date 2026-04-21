/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerRTX::getExtensions
 * Entry: 0022b5e0
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerRTX::getExtensions() */

undefined * dice::ref2::rend::TextureHandlerRTX::getExtensions(void)

{
  if (DAT_009af000 == '\0') {
    std::string::string((string *)&DAT_009aefe8,"RTX");
    ___register_global_object(&DAT_009aefe8,std::string::~string,&DAT_009aeff4);
    DAT_009af000 = '\x01';
  }
  return &DAT_009aefe8;
}


