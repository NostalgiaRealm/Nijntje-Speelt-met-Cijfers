
/* ==== FUN_00456d64 @ 00456d64 ==== 
 * signature: undefined __register FUN_00456d64(int param_1, UINT param_2, undefined1 param_3)
 * body: 00456d64-00456da4
 */

void FUN_00456d64(int param_1,UINT param_2,undefined1 param_3)

{
  UINT_PTR UVar1;
  
  FUN_00456da8(param_1);
  UVar1 = SetTimer((HWND)0x0,0,param_2,FUN_004549dc);
  *(short *)(param_1 + 0x8a) = (short)UVar1;
  *(undefined1 *)(param_1 + 0x89) = param_3;
  if (*(short *)(param_1 + 0x8a) == 0) {
    FUN_00456f5c(param_1);
  }
  return;
}


