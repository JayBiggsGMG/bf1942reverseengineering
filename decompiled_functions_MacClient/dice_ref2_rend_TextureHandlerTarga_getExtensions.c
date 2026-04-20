/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerTarga::getExtensions
 * Entry: 0022c50c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerTarga::getExtensions() */

undefined * dice::ref2::rend::TextureHandlerTarga::getExtensions(void)

{
  if (DAT_009af040 == '\0') {
    std::string::string((string *)&DAT_009af028,"TGA");
    ___register_global_object(&DAT_009af028,std::string::~string,&DAT_009af034);
    DAT_009af040 = '\x01';
  }
  return &DAT_009af028;
}


