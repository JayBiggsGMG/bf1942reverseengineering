// Original: ASEQuery_shutdown
// Cleaned: ASEQuery::shutdown
// Address: 0x08663E74


void ASEQuery_shutdown(void)

{
  if (X3022 != 0) {
    close(X3713);
  }
  X3022 = 0;
  return;
}

