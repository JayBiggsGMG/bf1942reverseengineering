/*
 * Program: Battlefield 1942
 * Function: Metrowerks::detail::throw_lock_error
 * Entry: 007a1620
 * Naming: semantic
 */


/* Metrowerks::detail::throw_lock_error() */

void Metrowerks::detail::throw_lock_error(void)

{
  undefined **local_10 [4];
  
  local_10[0] = &PTR__lock_error_0097403c;
  ___throw("!std::exception!!Metrowerks::lock_error!!",local_10,lock_error::~lock_error);
  return;
}


