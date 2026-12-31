
/* ==== FUN_0040216f @ 0040216f ==== 
 * signature: undefined __stdcall FUN_0040216f(void)
 * body: 0040216f-004021ae
 */

void FUN_0040216f(void)

{
  HGLOBAL hMem;
  undefined4 *puVar1;
  
  DAT_004053e0 = DAT_004053e0 + -1;
  if ((DAT_004053e0 == 0) && (puVar1 = DAT_004053f0, DAT_004053f0 != (undefined4 *)0x0)) {
    do {
      hMem = (HGLOBAL)*puVar1;
      puVar1 = (undefined4 *)puVar1[1];
      GlobalUnlock(hMem);
      GlobalFree(hMem);
    } while (puVar1 != (undefined4 *)0x0);
    DAT_004053c8 = 0;
    DAT_004053b4 = 0;
    DAT_004053f0 = (undefined4 *)0x0;
  }
  return;
}


