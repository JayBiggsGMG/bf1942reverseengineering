// Original: operator+
// Cleaned: operator
// Address: 0x08067E20


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string std::TEMPNAMEPLACEHOLDERVALUE(char const*, std::string const&) */

char * std::operator+(char *param_1,string *param_2)

{
  strlen((char *)param_2);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)param_1 = &DAT_0871273c;
  string::reserve((uint)param_1);
  string::replace((uint)param_1,*(uint *)(*(int *)param_1 + -0xc),(char *)0x0,(uint)param_2);
  string::append((string *)param_1);
  return param_1;
}

