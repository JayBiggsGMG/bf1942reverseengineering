/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTextureHandler::getExtensions
 * Entry: 00224b4c
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTextureHandler::getExtensions() */

undefined * dice::ref2::rend::BinkTextureHandler::getExtensions(void)

{
  if (DAT_009aef08 == '\0') {
    std::string::string((string *)&DAT_009aeef0,"BIK");
    ___register_global_object(&DAT_009aeef0,std::string::~string,&DAT_009aeefc);
    DAT_009aef08 = '\x01';
  }
  return &DAT_009aeef0;
}


