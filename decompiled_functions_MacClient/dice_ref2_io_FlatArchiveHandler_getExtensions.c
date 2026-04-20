/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchiveHandler::getExtensions
 * Entry: 0028a204
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchiveHandler::getExtensions() */

undefined * dice::ref2::io::FlatArchiveHandler::getExtensions(void)

{
  if (DAT_009bc4d8 == '\0') {
    std::string::string((string *)&DAT_009bc4bc,"RFA");
    ___register_global_object(&DAT_009bc4bc,std::string::~string,&DAT_009bc4c8);
    DAT_009bc4d8 = '\x01';
  }
  return &DAT_009bc4bc;
}


