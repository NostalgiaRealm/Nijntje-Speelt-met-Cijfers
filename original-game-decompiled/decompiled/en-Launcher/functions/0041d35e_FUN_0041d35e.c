
/* ==== FUN_0041d35e @ 0041d35e ==== 
 * signature: undefined __register FUN_0041d35e(void)
 * body: 0041d35e-0041d35f
 */

void FUN_0041d35e(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0048486c);
  DAT_00484854 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,-1,0,"");
  if (DAT_00484854 == (HANDLE)0x0) {
    FUN_0040d6c4();
  }
  return;
}


