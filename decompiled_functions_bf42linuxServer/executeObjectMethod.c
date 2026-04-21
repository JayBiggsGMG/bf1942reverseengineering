// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0807C7F0


/* dice::bf::(anonymous namespace)::ConsoleClass277::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass277::executeObjectMethod(ConsoleClass277 *this)

{
  if (*(int *)(this + 0x1c) == 1) {
    g_animationTweakingEnabled = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass277)0x0;
  }
  return 0;
}

