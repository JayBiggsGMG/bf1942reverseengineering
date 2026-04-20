/*
 * Program: Battlefield 1942
 * Function: FUN_0079eddc
 * Entry: 0079eddc
 * Naming: address-based
 */


undefined * FUN_0079eddc(void)

{
  if (DAT_00aaa920 == '\0') {
    Metrowerks::recursive_mutex::recursive_mutex((recursive_mutex *)&DAT_00aaa8e8);
    ___register_global_object
              (&DAT_00aaa8e8,Metrowerks::recursive_mutex::~recursive_mutex,&DAT_00aaa914);
    DAT_00aaa920 = '\x01';
  }
  return &DAT_00aaa8e8;
}


