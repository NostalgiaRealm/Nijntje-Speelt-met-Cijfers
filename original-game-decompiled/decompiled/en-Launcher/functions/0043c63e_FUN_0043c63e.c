
/* ==== FUN_0043c63e @ 0043c63e ==== 
 * signature: undefined __register FUN_0043c63e(int * param_1, int * param_2, DWORD param_3)
 * body: 0043c63e-0043c65f
 */

void FUN_0043c63e(int *param_1,int *param_2,DWORD param_3)

{
  bool bVar1;
  
  bVar1 = FUN_0043b08c((HWND)param_2[2],param_2,param_3);
  if (!bVar1) {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}


