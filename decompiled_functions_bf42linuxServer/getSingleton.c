// Original: getSingleton
// Cleaned: getSingleton
// Address: 0x0810D0D0


/* dice::matchmaking::KeyMap::getSingleton() */

undefined4 * dice::matchmaking::KeyMap::getSingleton(void)

{
  if (getSingleton()::theKeyMap == '\0') {
    KeyMap((KeyMap *)&getSingleton()::theKeyMap);
    getSingleton()::theKeyMap = '\x01';
    atexit(::__tcf_0);
  }
  return &getSingleton()::theKeyMap;
}

