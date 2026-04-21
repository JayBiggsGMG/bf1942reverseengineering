/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchiveHandler::getExtensions
 * Entry: 0028f47c
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchiveHandler::getExtensions() */

undefined * dice::ref2::io::ZipArchiveHandler::getExtensions(void)

{
  if (DAT_009bc5d0 == '\0') {
    std::string::string((string *)&DAT_009bc5b8,"ZIP PK3");
    ___register_global_object(&DAT_009bc5b8,std::string::~string,&DAT_009bc5c4);
    DAT_009bc5d0 = '\x01';
  }
  return &DAT_009bc5b8;
}


