
/* ==== FUN_00454bf6 @ 00454bf6 ==== 
 * signature: undefined __register FUN_00454bf6(HWND param_1, int param_2)
 * body: 00454bf6-00454bf7
 */

void FUN_00454bf6(HWND param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = FUN_00454ba0();
  if (bVar1) {
    FUN_00454bd0('\0');
  }
  ShowWindow(param_1,param_2);
  if (bVar1) {
    FUN_00454bd0('\x01');
  }
  return;
}


