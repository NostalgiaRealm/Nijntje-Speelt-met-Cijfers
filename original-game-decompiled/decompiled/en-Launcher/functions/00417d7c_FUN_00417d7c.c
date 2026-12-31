
/* ==== FUN_00417d7c @ 00417d7c ==== 
 * signature: undefined4 __register FUN_00417d7c(int param_1)
 * body: 00417d7c-00417d8c
 */

undefined4 FUN_00417d7c(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return *(undefined4 *)(param_1 + 4);
}


