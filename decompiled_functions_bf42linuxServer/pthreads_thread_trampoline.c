// Original: pthreads_thread_trampoline
// Cleaned: thread::trampoline
// Address: 0x0845B920


/* dice::ref2::(anonymous namespace)::pthreads_thread_trampoline(void*) */

undefined4 dice::ref2::(anonymous_namespace)::pthreads_thread_trampoline(void *param_1)

{
  (**(code **)(*(int *)param_1 + 8))(param_1);
  return 0;
}

