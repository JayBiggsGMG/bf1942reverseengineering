/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerDDS::getExtensions
 * Entry: 0022a870
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerDDS::getExtensions() */

undefined * dice::ref2::rend::TextureHandlerDDS::getExtensions(void)

{
  if (DAT_009aefb8 == '\0') {
    std::string::string((string *)&DAT_009aefa0,"DDS");
    ___register_global_object(&DAT_009aefa0,std::string::~string,&DAT_009aefac);
    DAT_009aefb8 = '\x01';
  }
  return &DAT_009aefa0;
}


