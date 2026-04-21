/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderHandler::getPrefix
 * Entry: 002307e8
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderHandler::getPrefix() */

undefined * dice::ref2::rend::ShaderHandler::getPrefix(void)

{
  if (DAT_009af0e0 == '\0') {
    std::string::string((string *)&DAT_009af0c8,"");
    ___register_global_object(&DAT_009af0c8,std::string::~string,&DAT_009af0d4);
    DAT_009af0e0 = '\x01';
  }
  return &DAT_009af0c8;
}


