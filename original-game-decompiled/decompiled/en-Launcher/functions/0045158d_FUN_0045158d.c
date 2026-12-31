
/* ==== FUN_0045158d @ 0045158d ==== 
 * signature: undefined __register FUN_0045158d(int * param_1)
 * body: 0045158d-0045158f
 */

void FUN_0045158d(int *param_1)

{
  HWND pHVar1;
  HWND pHVar2;
  
  if (((int *)param_1[0x88] != (int *)0x0) && (param_1[0x94] == 0)) {
    param_1 = (int *)param_1[0x88];
  }
  pHVar1 = (HWND)FUN_0043d40c(param_1);
  SetFocus(pHVar1);
  pHVar1 = (HWND)FUN_0043d40c(param_1);
  pHVar2 = GetFocus();
  if (pHVar1 == pHVar2) {
    FUN_00437dd8((int)param_1,0xb029,0,0);
  }
  return;
}


