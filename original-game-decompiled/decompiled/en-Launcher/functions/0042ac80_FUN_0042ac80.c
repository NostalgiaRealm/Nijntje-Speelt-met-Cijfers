
/* ==== FUN_0042ac80 @ 0042ac80 ==== 
 * signature: undefined __register FUN_0042ac80(int param_1, UINT * param_2)
 * body: 0042ac80-0042acb4
 */

void FUN_0042ac80(int param_1,UINT *param_2)

{
  UINT UVar1;
  
  if (*(HWND *)(param_1 + 0x3c) == (HWND)0x0) {
    FUN_004036c8();
  }
  else {
    UVar1 = CallWindowProcA(*(WNDPROC *)(param_1 + 0x34),*(HWND *)(param_1 + 0x3c),*param_2,
                            param_2[1],param_2[2]);
    param_2[3] = UVar1;
  }
  return;
}


