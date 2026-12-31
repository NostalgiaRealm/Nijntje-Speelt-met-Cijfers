
/* ==== FUN_00406fc8 @ 00406fc8 ==== 
 * signature: undefined __register FUN_00406fc8(LPCVOID param_1)
 * body: 00406fc8-00406fda
 */

void FUN_00406fc8(LPCVOID param_1)

{
  HGLOBAL hMem;
  
  hMem = GlobalHandle(param_1);
  GlobalUnlock(hMem);
  GlobalFree(hMem);
  return;
}


