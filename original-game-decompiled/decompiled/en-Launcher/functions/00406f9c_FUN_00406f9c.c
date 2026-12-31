
/* ==== FUN_00406f9c @ 00406f9c ==== 
 * signature: undefined __register FUN_00406f9c(UINT param_1, SIZE_T param_2)
 * body: 00406f9c-00406fa9
 */

void FUN_00406f9c(UINT param_1,SIZE_T param_2)

{
  HGLOBAL hMem;
  
  hMem = GlobalAlloc(param_1,param_2);
  GlobalLock(hMem);
  return;
}


